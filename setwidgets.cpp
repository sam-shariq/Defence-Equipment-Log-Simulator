#include "setwidgets.h"
#include "ui_setwidgets.h"
#include <QButtonGroup>
#include <QDebug>


SetWidgets::SetWidgets(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::SetWidgets)
{
    ui->setupUi(this);
    speed=ui->SpinBox_Speed->value();
    distance=ui->SpinBox_Distance->value();

    speedValid=ui->SpValidRadioButton->isChecked();
    distanceValid=ui->DisValidRadioButton->isChecked();

    dataType=ui->ComboBox_DataType->currentText();

    QButtonGroup *speedGroup= new QButtonGroup(this);
    speedGroup->addButton(ui->SpValidRadioButton);
    speedGroup->addButton(ui->SpInvalidRadioButton);

    QButtonGroup *distanceGroup= new QButtonGroup(this);
    distanceGroup->addButton(ui->DisValidRadioButton);
    distanceGroup->addButton(ui->DisInvalidRadioButton);
}

SetWidgets::~SetWidgets()
{
    delete ui;
}


void SetWidgets::on_SpinBox_Speed_valueChanged(double arg1)
{
    speed=arg1;
    emit speedValueChanged(arg1);
}

void SetWidgets::on_SpinBox_Distance_valueChanged(double arg1)
{
    distance=arg1;
    emit distanceValueChanged(arg1);
}

void SetWidgets::on_SpValidRadioButton_toggled(bool checked)
{
    speedValid=checked;
    emit speedValidChanged(checked);
}

void SetWidgets::on_DisValidRadioButton_toggled(bool checked)
{
    distanceValid=checked;
    emit distanceValidChanged(checked);
}

void SetWidgets::on_ComboBox_DataType_currentIndexChanged(const QString &text)
{
    dataType=text;
    emit dataTypeChanged(text);
}

void SetWidgets::on_PushButton_Run_clicked()
{
    qDebug()<<"Run button clicked";
    emit runPressed();
}
