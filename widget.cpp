#include "widget.h"
#include "ui_widget.h"
#include <QMessageBox>
#include <QThread>

bool is_recv = false;
QByteArray re_data;

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    serial = new QSerialPort(this);
}

Widget::~Widget()
{
    if(CAN != nullptr)
    {
        if(CAN->IsOpened())
        {
            qDebug() << "open IsOpened";
            CAN->Close();
        }
        delete CAN;
        CAN = nullptr;
    }
    delete ui;
}


void Widget::on_pushButton_clicked()
{
    if(ui->comboBox_2->currentIndex() == 0)
    {
        CAN = new RT_CAN();
        if(CAN->Open(ui->comboBox->currentText().mid(3).toULong(), 115200))
        {
            //打开虚拟串口成功的操作
            qDebug() << "open can OK";
            QMessageBox::information(this, "提示", "串口打开成功");
            ui->pushButton->setDisabled(true);
            ui->comboBox_2->setDisabled(true);
        }
        else
        {
            qDebug() << "open can NK";
            delete CAN;
            CAN = nullptr;
            QMessageBox::information(this, "提示", "串口打开失败");
        }
    }
    if(ui->comboBox_2->currentIndex() == 1)
    {
        //设置串口名字
        serial->setPortName(ui->comboBox->currentText());
        //设置波特率
        serial->setBaudRate(115200);
        //设置数据位
        serial->setDataBits(QSerialPort::Data8);
        //设置奇偶校验位
        serial->setParity(QSerialPort::NoParity);
        //设置停止位
        serial->setStopBits(QSerialPort::OneStop);
        //设置流控
        serial->setFlowControl(QSerialPort::NoFlowControl);
        //打开串口
        if (serial->open(QIODevice::ReadWrite))
        {
            //打开虚拟串口成功的操作
            qDebug() << "open can OK";
            QMessageBox::information(this, "提示", "串口打开成功");
            ui->pushButton->setDisabled(true);
            ui->comboBox_2->setDisabled(true);
            connect(serial, &QSerialPort::readyRead, this, &Widget::readData);
        }
        else
        {
            qDebug() << "open can NK";
            QMessageBox::information(this, "提示", serial->errorString());
        }
    }

}

void Widget::readData()
{
    is_recv = true;
    qDebug() << "readData";
    re_data.clear();
    re_data = serial->readAll();
    qDebug() << "str333:" << QString::fromUtf8(re_data);

}

void Widget::on_pushButton_2_clicked()
{
    ui->comboBox->clear();
    DWORD *dwDev, dwDevNum;
    //分配空间
    dwDevNum = RT_COM::FindAll(NULL);
    dwDev = new DWORD[dwDevNum];
    //列出虚拟COM
    RT_COM::FindAll(dwDev);
    for (DWORD i=0; i<dwDevNum; i++)
    {
        qDebug("COM%d\n", dwDev[i]);
        QString str = "COM"+QString::number(dwDev[i]);
        ui->comboBox->addItem(str);
    }
    delete dwDev;
    dwDev = nullptr;

}

void Widget::on_pushButton_3_clicked()
{
    if(serial->isOpen())
    {
        // CTXIDL 配置 CAN 发送帧 ID
        // AT+CTXIDL=?\r\n
        // AT+CTXIDL=ID1,ID2,ID3\r\n

        // CFIDL 配置 CAN ID 滤波器列表
        // AT+CFIDL=?\r\n
        // AT+CFIDL=id1,id2,id3,…,idn\r\n
        QString cmd = QString("AT+CTXIDL=0x%1,0x%2,0x%3\r\n")
                          .arg(QString::number(ui->spinBox_2->value(), 16))
                          .arg(QString::number((ui->spinBox_2->value()+1), 16))
                          .arg(QString::number((ui->spinBox_2->value()+2), 16));
        QString cmd1 = QString("AT+CFIDL=0x%1\r\n")
                          .arg(QString::number(ui->spinBox_3->value(), 16));
        QByteArray  data = cmd.toUtf8();
        QByteArray  data1 = cmd1.toUtf8();
        qint64 n = serial->write(data);
        qDebug() << "write 返回:" << n;
        if (n == -1)
        {
            qDebug() << "serial_NK";
            QMessageBox::information(this, "提示", serial->errorString());
            return;
        }
        else
        {
            for(int i = 0; i < 50; i++)
            {
                QApplication::processEvents();
                QThread::msleep(10);
            }
            qDebug() << "aaaaaaaaaaaaa";
            if (is_recv)
            {
                is_recv = false;
                QString re_cmd = QString("ACK+CTXIDL=0x%1,0x%2,0x%3$OK\r\n")
                                     .arg(QString::number(ui->spinBox_2->value(), 16))
                                     .arg(QString::number((ui->spinBox_2->value()+1), 16))
                                     .arg(QString::number((ui->spinBox_2->value()+2), 16));
                QByteArray  q_data = re_cmd.toUtf8();
                qDebug() << "str111:" << QString::fromUtf8(re_data);
                if(q_data == re_data)
                {
                    qDebug() << "serial_reOK";
                }
                else
                {
                    QMessageBox::information(this, "错误", QString::fromUtf8(re_data));
                    return;
                }
            }
            else
            {
                QMessageBox::information(this, "错误", "没有接收到数据");
                return;
            }
        }
        // QThread::msleep(100);
        n = serial->write(data1);
        qDebug() << "write 返回:" << n;
        if (n == -1)
        {
            qDebug() << "serial_NK";
            QMessageBox::information(this, "提示", serial->errorString());
            return;
        }
        else
        {
            for(int i = 0; i < 50; i++)
            {
                QApplication::processEvents();
                QThread::msleep(10);
            }
            if (is_recv)
            {
                is_recv = false;
                QString re_cmd = QString("ACK+CFIDL=0x%1$OK\r\n").arg(QString::number(ui->spinBox_3->value(), 16));;
                QByteArray  q_data1 = re_cmd.toUtf8();
                qDebug() << "str222:" << QString::fromUtf8(re_data);
                if(q_data1 == re_data)
                {
                    QMessageBox::information(this, "提示",
                         QString("ID修改成功，接收ID为%1，发送ID为%2").arg(ui->spinBox_3->value()).arg(ui->spinBox_2->value()));
                }
                else
                {
                    QMessageBox::information(this, "错误", QString::fromUtf8(re_data));
                    return;
                }
            }
            else
            {
                QMessageBox::information(this, "错误", "没有接收到数据");
                return;
            }
        }
        return;
    }


    if(CAN != nullptr)
    {
        CAN_msg msg;
        msg.id = static_cast<BYTE>(ui->spinBox->value());				//配置消息ID
        qDebug().noquote() << QString("0x%1").arg(msg.id, 2, 16, QChar('0')).toLower();
        msg.len = 0x08;						//配置消息长度
        BYTE buf[8] = {0xDE, 0xAA, 0x00, static_cast<BYTE>(ui->spinBox_3->value()),
                       0x00, static_cast<BYTE>(ui->spinBox_2->value()), 0x0D, 0x0A};
        memcpy(msg.data, buf, sizeof(msg.data));
        msg.format =STANDARD_FORMAT;	//配置消息格式
        msg.type = DATA_FRAME;	    //配置消息类型

        CAN_ERROR error = CAN->SendCANMessage(&msg);
        qDebug().noquote() << QString("0x%1,0x%2,0x%3,0x%4,0x%5,0x%6,0x%7,0x%8")
                                  .arg(msg.data[0], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[1], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[2], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[3], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[4], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[5], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[6], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[7], 2, 16, QChar('0')).toLower();
        QString err_str[6] = {"传输错误","没有错误","没有返回应答","CHANNEL错误","参数错误","接收超时"};

        if(error == CAN_OK)
        {
            qDebug() << "CAN_OK";
        }
        else
        {
            qDebug() << "CAN_NK";
            QMessageBox::information(this, "提示", err_str[error]);
            return;
        }

        //接收CAN消息
        error = CAN->RecvCANMessage(&msg,100);
        if(error == CAN_OK)
        {
            qDebug() << "CAN_REOK";
        }
        else
        {
            qDebug() << "CAN_RENK";
            QMessageBox::information(this, "提示", err_str[error]);
            return;
        }
        qDebug().noquote() << QString("0x%1,0x%2,0x%3,0x%4,0x%5,0x%6,0x%7,0x%8")
                                  .arg(msg.data[0], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[1], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[2], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[3], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[4], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[5], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[6], 2, 16, QChar('0')).toLower()
                                  .arg(msg.data[7], 2, 16, QChar('0')).toLower();
        if((msg.data[3] == static_cast<BYTE>(ui->spinBox_3->value())) && (msg.data[5] == static_cast<BYTE>(ui->spinBox_2->value())))
        {
            QMessageBox::information(this, "提示",
                                     QString("ID修改成功，接收ID为%1，发送ID为%2").arg(msg.data[3]).arg(msg.data[5]));
        }
        else
        {
            QMessageBox::information(this, "提示",
                                     QString("ID修改失败，接收ID为%1，发送ID为%2").arg(msg.data[3]).arg(msg.data[5]));
        }

        // qDebug().noquote() << QString("0x%1,0x%2,0x%3,0x%4,0x%5,0x%6,0x%7,0x%8")
        //                           .arg(msg.data[0], 2, 16, QChar('0')).toLower()
        //                           .arg(msg.data[1], 2, 16, QChar('0')).toLower()
        //                           .arg(msg.data[2], 2, 16, QChar('0')).toLower()
        //                           .arg(msg.data[3], 2, 16, QChar('0')).toLower()
        //                           .arg(msg.data[4], 2, 16, QChar('0')).toLower()
        //                           .arg(msg.data[5], 2, 16, QChar('0')).toLower()
        //                           .arg(msg.data[6], 2, 16, QChar('0')).toLower()
        //                           .arg(msg.data[7], 2, 16, QChar('0')).toLower();
        return;
    }

    QMessageBox::information(this, "提示", "请打开串口");


}

