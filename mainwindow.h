#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTableWidget>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFormLayout>
#include <QMessageBox>
#include <QFileDialog>
#include <QHeaderView>
#include <QGroupBox>
#include <QSpinBox>
#include <QDoubleSpinBox>
#include <QProcess>
#include "StudentLib.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    // Student management slots
    void addStudent();
    void editStudent();
    void deleteStudent();
    void searchStudent();
    void clearSearch();
    void refreshTable();
    
    // File operations
    void saveToFile();
    void loadFromFile();
    void exportToCSV();
    
    // Menu actions
    void onUserInfo();
    void onLogout();
    void onAbout();
    void onExit();
    
    // Table interaction
    void onTableSelectionChanged();

private:
    Ui::MainWindow *ui;
    
    // Student management components
    StudentManager* studentManager;
    QTableWidget* studentTable;
    
    // Input fields
    QLineEdit* nameEdit;
    QSpinBox* ageSpinBox;
    QDoubleSpinBox* gpaSpinBox;
    QLineEdit* searchEdit;
    
    // Buttons
    QPushButton* addBtn;
    QPushButton* editBtn;
    QPushButton* deleteBtn;
    QPushButton* searchBtn;
    QPushButton* clearBtn;
    QPushButton* saveBtn;
    QPushButton* loadBtn;
    QPushButton* exportBtn;
    
    // Labels
    QLabel* statusLabel;
    QLabel* countLabel;
    QLabel* userLabel;
    
    // User info
    QString currentUser;
    QString currentUserRole;
    
    // Helper methods
    void setupUI();
    void setupTable();
    void setupInputForm();
    void setupButtons();
    void updateTable();
    void updateStatusBar();
    void clearInputFields();
    STUDENT getStudentFromInputs();
    void setStudentToInputs(const STUDENT& student);
    bool validateInputs();
    void updateUserInterface();

public:
    // User management
    void setUserInfo(const QString& username, const QString& role);
};
#endif // MAINWINDOW_H
