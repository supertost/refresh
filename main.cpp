#include "widget.h"
#include "SystemTray.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    systemTray();
    return QApplication::exec();
}
