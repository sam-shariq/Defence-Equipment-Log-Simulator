#ifndef LOG_H
#define LOG_H

#include <QObject>
#include <QTimer>
#include <QUdpSocket>


class Log : public QObject
{
    Q_OBJECT
public:
    explicit Log(QObject *parent = nullptr);

private:
    double speed=0.0;
    double distance=0.0;

    bool speedValid= false;
    bool distanceValid= false;

    QString dataType="";

    QTimer *timer;

    QUdpSocket *socket;

public slots:
    void receiveSpeed(double value);

    void receiveDistance(double value);

    void receiveSpeedValid(bool valid);

    void receiveDistanceValid(bool valid);

    void receiveDataType(QString type);

    void logRun();

    void sendPacket();

signals:

};

#endif // LOG_H
