#include "mainwindow.h"
#include "logindialog.h"

#include <QApplication>
#include <QLocale>
#include <QTranslator>
#include <QMessageBox>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    QTranslator translator;
    const QStringList uiLanguages = QLocale::system().uiLanguages();
    for (const QString &locale : uiLanguages) {
        const QString baseName = "Hello_world_" + QLocale(locale).name();
        if (translator.load(":/i18n/" + baseName)) {
            a.installTranslator(&translator);
            break;
        }
    }
    
    // Show login dialog first
    LoginDialog loginDialog;
    
    if (loginDialog.exec() == QDialog::Accepted) {
        // Login successful, show main window
        MainWindow w;
        
        // Set user info in main window
        QString username = loginDialog.getUsername();
        QString userRole = loginDialog.getUserRole();
        w.setUserInfo(username, userRole);
        
        w.show();
        
        // Show welcome message
        QMessageBox::information(&w, "Chào mừng", 
                                QString("Chào mừng %1 (%2) đến với hệ thống!")
                                .arg(username).arg(userRole));
        
        return a.exec();
    } else {
        // Login cancelled or failed
        return 0;
    }
}
