#include "setwidgets.h"
#include "log.h"

#include <QApplication>
#include <QObject>
#include <QDebug>
#include <QThread>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    SetWidgets w;
    Log l;

    QThread workerThread;

    l.moveToThread(&workerThread);

    workerThread.start();

    QObject::connect(&w, &SetWidgets::speedValueChanged, &l, &Log::receiveSpeed);

    QObject::connect(&w, &SetWidgets::distanceValueChanged, &l, &Log::receiveDistance);

    QObject::connect(&w, &SetWidgets::speedValidChanged, &l, &Log::receiveSpeedValid);

    QObject::connect(&w, &SetWidgets::distanceValidChanged, &l, &Log::receiveDistanceValid);

    QObject::connect(&w, &SetWidgets::dataTypeChanged, &l, &Log::receiveDataType);

    QObject::connect(&w, &SetWidgets::runPressed, &l, &Log::logRun);

    w.show();

    int ret=a.exec();

    workerThread.quit();
    workerThread.wait();

    return ret;
}
