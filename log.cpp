#include "log.h"
#include <QDebug>
#include <QThread>


Log::Log(QObject *parent) : QObject(parent)
{
    timer= new QTimer(this);
    socket= new QUdpSocket(this);
    connect(timer, &QTimer::timeout, this, &Log::sendPacket);
}

void Log::receiveSpeed(double value){
    speed=value;
}
void Log::receiveDistance(double value){
    distance=value;
}
void Log::receiveSpeedValid(bool value){
    speedValid=value;
}
void Log::receiveDistanceValid(bool value){
    distanceValid=value;
}
void Log::receiveDataType(QString type){
    dataType=type;
}

void Log::sendPacket(){
    QString message= QString("Speed=%1, Distance=%2, SpeedValid=%3, DistanceValid=%4, DataType=%5")
            .arg(speed)
            .arg(distance)
            .arg(speedValid)
            .arg(distanceValid)
            .arg(dataType);
    QByteArray packet=message.toUtf8();
    socket->writeDatagram(packet, QHostAddress::LocalHost, 45454);

    qDebug()<<message;
}


void Log::logRun(){
    timer->start(1000); //the timer simply restarts when Run is pressed again
}
