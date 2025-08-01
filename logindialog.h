#ifndef LOGINDIALOG_H
#define LOGINDIALOG_H

#include <QDialog>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFormLayout>
#include <QMessageBox>
#include <QCheckBox>
#include <QGroupBox>

QT_BEGIN_NAMESPACE
namespace Ui {
class LoginDialog;
}
QT_END_NAMESPACE

class LoginDialog : public QDialog
{
    Q_OBJECT

public:
    LoginDialog(QWidget *parent = nullptr);
    ~LoginDialog();
    
    QString getUsername() const;
    QString getUserRole() const;

private slots:
    void onLoginClicked();
    void onCancelClicked();
    void onTogglePasswordVisibility();

private:
    Ui::LoginDialog *ui;
    
    // Login validation
    bool validateCredentials(const QString& username, const QString& password);
    QString getUserRole(const QString& username) const;
    
    // UI components (will be created from .ui file)
    QLineEdit* usernameEdit;
    QLineEdit* passwordEdit;
    QPushButton* loginBtn;
    QPushButton* cancelBtn;
    QPushButton* showPasswordBtn;
    QCheckBox* rememberMeCheck;
    QLabel* statusLabel;
    
    // Helper methods
    void setupUI();
    void clearFields();
};

#endif // LOGINDIALOG_H
