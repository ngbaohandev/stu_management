#include "logindialog.h"
#include "./ui_logindialog.h"

LoginDialog::LoginDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::LoginDialog)
{
    ui->setupUi(this);
    setupUI();
}

LoginDialog::~LoginDialog()
{
    delete ui;
}

void LoginDialog::setupUI()
{
    // Set dialog properties
    setWindowTitle("Đăng nhập - Hệ thống Quản lý Học sinh");
    setFixedSize(400, 300);
    setModal(true);
    
    // Get references to UI elements from .ui file
    usernameEdit = ui->usernameEdit;
    passwordEdit = ui->passwordEdit;
    loginBtn = ui->loginBtn;
    cancelBtn = ui->cancelBtn;
    showPasswordBtn = ui->showPasswordBtn;
    rememberMeCheck = ui->rememberMeCheck;
    statusLabel = ui->statusLabel;
    
    // Set password field properties
    passwordEdit->setEchoMode(QLineEdit::Password);
    
    // Set button properties
    loginBtn->setDefault(true);
    showPasswordBtn->setText("👁");
    showPasswordBtn->setMaximumWidth(30);
    
    // Clear status initially
    statusLabel->clear();
    
    // Connect signals
    connect(loginBtn, &QPushButton::clicked, this, &LoginDialog::onLoginClicked);
    connect(cancelBtn, &QPushButton::clicked, this, &LoginDialog::onCancelClicked);
    connect(showPasswordBtn, &QPushButton::clicked, this, &LoginDialog::onTogglePasswordVisibility);
    
    // Allow Enter key to trigger login
    connect(usernameEdit, &QLineEdit::returnPressed, this, &LoginDialog::onLoginClicked);
    connect(passwordEdit, &QLineEdit::returnPressed, this, &LoginDialog::onLoginClicked);
    
    // Set focus to username field
    usernameEdit->setFocus();
}

void LoginDialog::onLoginClicked()
{
    QString username = usernameEdit->text().trimmed();
    QString password = passwordEdit->text();
    
    if (username.isEmpty()) {
        statusLabel->setText("Vui lòng nhập tên đăng nhập!");
        statusLabel->setStyleSheet("color: red;");
        usernameEdit->setFocus();
        return;
    }
    
    if (password.isEmpty()) {
        statusLabel->setText("Vui lòng nhập mật khẩu!");
        statusLabel->setStyleSheet("color: red;");
        passwordEdit->setFocus();
        return;
    }
    
    if (validateCredentials(username, password)) {
        statusLabel->setText("Đăng nhập thành công!");
        statusLabel->setStyleSheet("color: green;");
        
        // Close dialog with success
        accept();
    } else {
        statusLabel->setText("Tên đăng nhập hoặc mật khẩu không đúng!");
        statusLabel->setStyleSheet("color: red;");
        passwordEdit->clear();
        passwordEdit->setFocus();
    }
}

void LoginDialog::onCancelClicked()
{
    reject();
}

void LoginDialog::onTogglePasswordVisibility()
{
    if (passwordEdit->echoMode() == QLineEdit::Password) {
        passwordEdit->setEchoMode(QLineEdit::Normal);
        showPasswordBtn->setText("🙈");
    } else {
        passwordEdit->setEchoMode(QLineEdit::Password);
        showPasswordBtn->setText("👁");
    }
}

bool LoginDialog::validateCredentials(const QString& username, const QString& password)
{
    // Simple hardcoded credentials for demo
    // In a real application, you'd check against a database
    
    struct User {
        QString username;
        QString password;
        QString role;
    };
    
    QList<User> users = {
        {"admin", "admin123", "Administrator"},
        {"teacher", "teacher123", "Teacher"},
        {"student", "student123", "Student"},
        {"demo", "demo", "Demo User"}
    };
    
    for (const User& user : users) {
        if (user.username == username && user.password == password) {
            return true;
        }
    }
    
    return false;
}

QString LoginDialog::getUserRole(const QString& username) const
{
    if (username == "admin") return "Administrator";
    if (username == "teacher") return "Teacher";
    if (username == "student") return "Student";
    if (username == "demo") return "Demo User";
    return "User";
}

QString LoginDialog::getUsername() const
{
    return usernameEdit->text().trimmed();
}

QString LoginDialog::getUserRole() const
{
    return getUserRole(getUsername());
}

void LoginDialog::clearFields()
{
    usernameEdit->clear();
    passwordEdit->clear();
    statusLabel->clear();
    rememberMeCheck->setChecked(false);
}
