#include <QApplication>
#include <QSystemTrayIcon>
#include <QAction>
#include <QMenu>
#include "SystemTray.h"

void applyRefreshRate(int mode)
{
    // 1 for 240
    // 0 for 60hz

    switch(mode) {
    case 0:
        std::system("kscreen-doctor output.eDP-1.mode.2560x1600@60");
        break;
    case 1:
        std::system("kscreen-doctor output.eDP-1.mode.2560x1600@240");
        break;
    default:
        break;
    }
}

int systemTray()
{
    if (!QSystemTrayIcon::isSystemTrayAvailable()) {
        return 1;
    }

    // Tray icon
    QSystemTrayIcon *trayIcon = new QSystemTrayIcon(QIcon(":/icons/preferences-desktop-display.png"));

    // Tray menu buttons
    QMenu *trayMenu = new QMenu();
    QAction *quitAction = new QAction("Quit", trayIcon);
    QAction *sixty = new QAction("60hz", trayIcon);
    QAction *twoforty = new QAction("240hz", trayIcon);

    QObject::connect(quitAction, &QAction::triggered, &QApplication::quit);
    QObject::connect(sixty, &QAction::triggered, [] {applyRefreshRate(0);});
    QObject::connect(twoforty, &QAction::triggered, [] {applyRefreshRate(1);});

    trayMenu->addAction(twoforty);
    trayMenu->addAction(sixty);
    trayMenu->addAction(quitAction);

    trayIcon->setContextMenu(trayMenu);
    trayIcon->show();

    return 0;
}