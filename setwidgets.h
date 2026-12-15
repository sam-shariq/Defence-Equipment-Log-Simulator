#ifndef SETWIDGETS_H
#define SETWIDGETS_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui { class SetWidgets; }
QT_END_NAMESPACE

class SetWidgets : public QMainWindow
{
    Q_OBJECT

public:
    SetWidgets(QWidget *parent = nullptr);
    ~SetWidgets();

private slots:
    void on_SpinBox_Speed_valueChanged(double arg1);

    void on_SpinBox_Distance_valueChanged(double arg1);

    void on_SpValidRadioButton_toggled(bool checked);

    void on_DisValidRadioButton_toggled(bool checked);

    void on_ComboBox_DataType_currentIndexChanged(const QString &arg1);

    void on_PushButton_Run_clicked();

signals:
    void speedValueChanged(double value);

    void distanceValueChanged(double value);

    void speedValidChanged(bool valid);

    void distanceValidChanged(bool valid);

    void dataTypeChanged(QString dataType);

    void runPressed();

private:
    Ui::SetWidgets *ui;
    double speed;
    double distance;
    bool speedValid;
    bool distanceValid;
    QString dataType;
};
#endif // SETWIDGETS_H
