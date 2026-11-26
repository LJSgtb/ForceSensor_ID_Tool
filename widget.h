#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QDebug>
#include <QMessageBox>

//RS232通讯
#include <QSerialPort>
#include <QSerialPortInfo>


//武汉诺比特机器人CAN盒（因时手附带）
#include "RT_CAN.h"
#include "RT_COM.h"

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

    void readData();

    //武汉诺比特机器人CAN盒（因时手附带）
    RT_CAN *CAN = nullptr;

    //RS232通讯
    QSerialPort *serial = nullptr;

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_3_clicked();

private:

    Ui::Widget *ui;

};
#endif // WIDGET_H
