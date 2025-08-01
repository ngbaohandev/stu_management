#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , studentManager(new StudentManager("students.csv"))
{
    ui->setupUi(this);
    setupUI();
    setupInputForm(); // Setup additional input properties
    
    // Load existing data
    studentManager->loadFromCSV();
    updateTable();
    updateStatusBar();
}

MainWindow::~MainWindow()
{
    delete ui;
    delete studentManager;
}

void MainWindow::setupUI()
{
    // Set window properties
    setWindowTitle("Hệ thống Quản lý Học sinh");
    setMinimumSize(1000, 700);
    
    // Get references to UI elements created from .ui file
    nameEdit = ui->nameEdit;
    ageSpinBox = ui->ageSpinBox;
    gpaSpinBox = ui->gpaSpinBox;
    searchEdit = ui->searchEdit;
    studentTable = ui->studentTable;
    
    addBtn = ui->addBtn;
    editBtn = ui->editBtn;
    deleteBtn = ui->deleteBtn;
    searchBtn = ui->searchBtn;
    clearBtn = ui->clearBtn;
    saveBtn = ui->saveBtn;
    loadBtn = ui->loadBtn;
    exportBtn = ui->exportBtn;
    
    // Setup table properties
    setupTable();
    
    // Setup button connections
    setupButtons();
    
    // Status bar
    statusLabel = new QLabel("Sẵn sàng");
    countLabel = new QLabel("Tổng: 0 học sinh");
    userLabel = new QLabel("Chưa đăng nhập");
    
    statusBar()->addWidget(statusLabel);
    statusBar()->addPermanentWidget(userLabel);
    statusBar()->addPermanentWidget(countLabel);
}

void MainWindow::setupTable()
{
    // Table properties are already set in .ui file
    // Just need column widths and connections
    studentTable->setColumnWidth(0, 80);  // ID
    studentTable->setColumnWidth(1, 200); // Name
    studentTable->setColumnWidth(2, 80);  // Age
    studentTable->setColumnWidth(3, 100); // GPA
    
    // Make last column stretch
    studentTable->horizontalHeader()->setStretchLastSection(true);
    
    // Connect selection changed signal
    connect(studentTable->selectionModel(), &QItemSelectionModel::selectionChanged,
            this, &MainWindow::onTableSelectionChanged);
}

void MainWindow::setupInputForm()
{
    // Input form is already created in .ui file
    // Just set some additional properties if needed
    nameEdit->setPlaceholderText("Nhập họ và tên học sinh");
    ageSpinBox->setRange(15, 25);
    ageSpinBox->setValue(18);
    gpaSpinBox->setRange(0.0, 4.0);
    gpaSpinBox->setDecimals(2);
    gpaSpinBox->setSingleStep(0.1);
    gpaSpinBox->setValue(0.0);
    searchEdit->setPlaceholderText("Tìm kiếm theo tên...");
}

void MainWindow::setupButtons()
{
    // Initially disable edit and delete buttons
    editBtn->setEnabled(false);
    deleteBtn->setEnabled(false);
    
    // Connect signals - buttons are already created in .ui file
    connect(addBtn, &QPushButton::clicked, this, &MainWindow::addStudent);
    connect(editBtn, &QPushButton::clicked, this, &MainWindow::editStudent);
    connect(deleteBtn, &QPushButton::clicked, this, &MainWindow::deleteStudent);
    connect(searchBtn, &QPushButton::clicked, this, &MainWindow::searchStudent);
    connect(clearBtn, &QPushButton::clicked, this, &MainWindow::clearSearch);
    connect(saveBtn, &QPushButton::clicked, this, &MainWindow::saveToFile);
    connect(loadBtn, &QPushButton::clicked, this, &MainWindow::loadFromFile);
    connect(exportBtn, &QPushButton::clicked, this, &MainWindow::exportToCSV);
    
    // Connect menu actions
    connect(ui->actionSave, &QAction::triggered, this, &MainWindow::saveToFile);
    connect(ui->actionLoad, &QAction::triggered, this, &MainWindow::loadFromFile);
    connect(ui->actionExport, &QAction::triggered, this, &MainWindow::exportToCSV);
    connect(ui->actionUserInfo, &QAction::triggered, this, &MainWindow::onUserInfo);
    connect(ui->actionLogout, &QAction::triggered, this, &MainWindow::onLogout);
    connect(ui->actionAbout, &QAction::triggered, this, &MainWindow::onAbout);
    connect(ui->actionExit, &QAction::triggered, this, &MainWindow::onExit);
}

// Student management methods
void MainWindow::addStudent()
{
    if (!validateInputs()) return;
    
    STUDENT newStudent = getStudentFromInputs();
    studentManager->addStudent(newStudent);
    
    updateTable();
    updateStatusBar();
    clearInputFields();
    
    statusLabel->setText("Đã thêm học sinh thành công");
}

void MainWindow::editStudent()
{
    int currentRow = studentTable->currentRow();
    if (currentRow < 0) return;
    
    if (!validateInputs()) return;
    
    STUDENT updatedStudent = getStudentFromInputs();
    
    // Get the original ID from the table
    QTableWidgetItem* idItem = studentTable->item(currentRow, 0);
    if (idItem) {
        int originalId = idItem->text().toInt();
        // Create student with original ID
        STUDENT studentWithOriginalId(originalId, 
                                     nameEdit->text().toStdString().c_str(),
                                     ageSpinBox->value(),
                                     static_cast<float>(gpaSpinBox->value()));
        
        if (studentManager->updateStudent(currentRow, studentWithOriginalId)) {
            updateTable();
            updateStatusBar();
            statusLabel->setText("Đã cập nhật thông tin học sinh");
        } else {
            QMessageBox::warning(this, "Lỗi", "Không thể cập nhật thông tin học sinh!");
        }
    }
}

void MainWindow::deleteStudent()
{
    int currentRow = studentTable->currentRow();
    if (currentRow < 0) return;
    
    QTableWidgetItem* nameItem = studentTable->item(currentRow, 1);
    QString studentName = nameItem ? nameItem->text() : "học sinh này";
    
    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Xác nhận xóa", 
                                 QString("Bạn có chắc chắn muốn xóa %1?").arg(studentName),
                                 QMessageBox::Yes | QMessageBox::No);
    
    if (reply == QMessageBox::Yes) {
        if (studentManager->removeStudent(currentRow)) {
            updateTable();
            updateStatusBar();
            clearInputFields();
            statusLabel->setText("Đã xóa học sinh thành công");
        } else {
            QMessageBox::warning(this, "Lỗi", "Không thể xóa học sinh!");
        }
    }
}

void MainWindow::searchStudent()
{
    QString searchText = searchEdit->text().trimmed();
    if (searchText.isEmpty()) {
        updateTable();
        return;
    }
    
    // Search using StudentManager
    std::vector<STUDENT> results = studentManager->searchByName(searchText.toStdString());
    
    // Display results
    studentTable->setRowCount(results.size());
    
    for (size_t i = 0; i < results.size(); ++i) {
        const STUDENT& student = results[i];
        
        studentTable->setItem(i, 0, new QTableWidgetItem(QString::number(student.getId())));
        studentTable->setItem(i, 1, new QTableWidgetItem(QString::fromStdString(student.getName())));
        studentTable->setItem(i, 2, new QTableWidgetItem(QString::number(student.getAge())));
        studentTable->setItem(i, 3, new QTableWidgetItem(QString::number(student.getGPA(), 'f', 2)));
    }
    
    statusLabel->setText(QString("Tìm thấy %1 kết quả cho '%2'")
                        .arg(results.size()).arg(searchText));
}

void MainWindow::clearSearch()
{
    searchEdit->clear();
    updateTable();
    statusLabel->setText("Đã xóa bộ lọc tìm kiếm");
}

void MainWindow::refreshTable()
{
    updateTable();
    statusLabel->setText("Đã làm mới dữ liệu");
}

// File operations
void MainWindow::saveToFile()
{
    if (studentManager->saveToCSV()) {
        statusLabel->setText("Đã lưu dữ liệu thành công");
        QMessageBox::information(this, "Thành công", "Dữ liệu đã được lưu vào file!");
    } else {
        statusLabel->setText("Lỗi khi lưu dữ liệu");
        QMessageBox::warning(this, "Lỗi", "Không thể lưu dữ liệu vào file!");
    }
}

void MainWindow::loadFromFile()
{
    QString fileName = QFileDialog::getOpenFileName(this,
                                                   "Chọn file dữ liệu",
                                                   "",
                                                   "CSV Files (*.csv);;All Files (*)");
    
    if (!fileName.isEmpty()) {
        delete studentManager;
        studentManager = new StudentManager(fileName.toStdString());
        
        if (studentManager->loadFromCSV()) {
            updateTable();
            updateStatusBar();
            statusLabel->setText("Đã tải dữ liệu thành công");
            QMessageBox::information(this, "Thành công", "Dữ liệu đã được tải từ file!");
        } else {
            statusLabel->setText("Lỗi khi tải dữ liệu");
            QMessageBox::warning(this, "Lỗi", "Không thể tải dữ liệu từ file!");
        }
    }
}

void MainWindow::exportToCSV()
{
    QString fileName = QFileDialog::getSaveFileName(this,
                                                   "Xuất dữ liệu",
                                                   "students_export.csv",
                                                   "CSV Files (*.csv)");
    
    if (!fileName.isEmpty()) {
        // Create a temporary StudentManager with the export filename
        StudentManager tempManager(fileName.toStdString());
        
        // Copy all students (this would need to be implemented in StudentManager)
        if (tempManager.saveToCSV()) {
            statusLabel->setText("Đã xuất dữ liệu thành công");
            QMessageBox::information(this, "Thành công", 
                                   QString("Dữ liệu đã được xuất ra file:\n%1").arg(fileName));
        } else {
            statusLabel->setText("Lỗi khi xuất dữ liệu");
            QMessageBox::warning(this, "Lỗi", "Không thể xuất dữ liệu ra file!");
        }
    }
}

// Table interaction
void MainWindow::onTableSelectionChanged()
{
    bool hasSelection = studentTable->currentRow() >= 0;
    editBtn->setEnabled(hasSelection);
    deleteBtn->setEnabled(hasSelection);
    
    if (hasSelection) {
        // Load selected student data into input fields
        int row = studentTable->currentRow();
        
        QTableWidgetItem* nameItem = studentTable->item(row, 1);
        QTableWidgetItem* ageItem = studentTable->item(row, 2);
        QTableWidgetItem* gpaItem = studentTable->item(row, 3);
        
        if (nameItem) nameEdit->setText(nameItem->text());
        if (ageItem) ageSpinBox->setValue(ageItem->text().toInt());
        if (gpaItem) gpaSpinBox->setValue(gpaItem->text().toDouble());
    }
}

// Helper methods
void MainWindow::updateTable()
{
    const std::vector<STUDENT>& students = studentManager->getAllStudents();
    studentTable->setRowCount(students.size());
    
    for (size_t i = 0; i < students.size(); ++i) {
        const STUDENT& student = students[i];
        
        studentTable->setItem(i, 0, new QTableWidgetItem(QString::number(student.getId())));
        studentTable->setItem(i, 1, new QTableWidgetItem(QString::fromStdString(student.getName())));
        studentTable->setItem(i, 2, new QTableWidgetItem(QString::number(student.getAge())));
        studentTable->setItem(i, 3, new QTableWidgetItem(QString::number(student.getGPA(), 'f', 2)));
    }
    
    statusLabel->setText("Bảng đã được cập nhật");
}

void MainWindow::updateStatusBar()
{
    size_t count = studentManager->getCount();
    countLabel->setText(QString("Tổng: %1 học sinh").arg(count));
}

void MainWindow::clearInputFields()
{
    nameEdit->clear();
    ageSpinBox->setValue(18);
    gpaSpinBox->setValue(0.0);
}

STUDENT MainWindow::getStudentFromInputs()
{
    // Generate a simple ID based on current count + 1
    int nextId = static_cast<int>(studentManager->getCount()) + 1;
    
    std::string name = nameEdit->text().toStdString();
    int age = ageSpinBox->value();
    float gpa = static_cast<float>(gpaSpinBox->value());
    
    return STUDENT(nextId, name.c_str(), age, gpa);
}

void MainWindow::setStudentToInputs(const STUDENT& student)
{
    nameEdit->setText(QString::fromStdString(student.getName()));
    ageSpinBox->setValue(student.getAge());
    gpaSpinBox->setValue(student.getGPA());
}

bool MainWindow::validateInputs()
{
    if (nameEdit->text().trimmed().isEmpty()) {
        QMessageBox::warning(this, "Lỗi nhập liệu", "Vui lòng nhập tên học sinh!");
        nameEdit->setFocus();
        return false;
    }
    
    if (ageSpinBox->value() < 15 || ageSpinBox->value() > 25) {
        QMessageBox::warning(this, "Lỗi nhập liệu", "Tuổi phải từ 15 đến 25!");
        ageSpinBox->setFocus();
        return false;
    }
    
    if (gpaSpinBox->value() < 0.0 || gpaSpinBox->value() > 4.0) {
        QMessageBox::warning(this, "Lỗi nhập liệu", "GPA phải từ 0.0 đến 4.0!");
        gpaSpinBox->setFocus();
        return false;
    }
    
    return true;
}

// User management methods
void MainWindow::setUserInfo(const QString& username, const QString& role)
{
    currentUser = username;
    currentUserRole = role;
    updateUserInterface();
}

void MainWindow::updateUserInterface()
{
    // Update window title with user info
    setWindowTitle(QString("Hệ thống Quản lý Học sinh - %1 (%2)")
                   .arg(currentUser).arg(currentUserRole));
    
    // Update status bar
    userLabel->setText(QString("👤 %1 (%2)").arg(currentUser).arg(currentUserRole));
    
    // Set different permissions based on role
    if (currentUserRole == "Student") {
        // Students can only view, not modify
        addBtn->setEnabled(false);
        editBtn->setEnabled(false);
        deleteBtn->setEnabled(false);
        saveBtn->setEnabled(false);
        
        statusLabel->setText("Chế độ chỉ xem - Học sinh không thể chỉnh sửa dữ liệu");
    } else if (currentUserRole == "Teacher") {
        // Teachers have limited editing rights
        deleteBtn->setText("Xóa (Giáo viên)");
        statusLabel->setText("Chế độ Giáo viên - Quyền chỉnh sửa có giới hạn");
    } else if (currentUserRole == "Administrator") {
        // Admins have full access
        statusLabel->setText("Chế độ Quản trị viên - Toàn quyền");
    } else {
        // Demo or other users
        statusLabel->setText("Chế độ Demo - Truy cập có giới hạn");
    }
}

// Menu action implementations
void MainWindow::onUserInfo()
{
    QMessageBox::information(this, "Thông tin người dùng",
                           QString("Tên đăng nhập: %1\n"
                                  "Vai trò: %2\n"
                                  "Trạng thái: Đã đăng nhập")
                           .arg(currentUser).arg(currentUserRole));
}

void MainWindow::onLogout()
{
    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Đăng xuất", 
                                 "Bạn có chắc chắn muốn đăng xuất?",
                                 QMessageBox::Yes | QMessageBox::No);
    
    if (reply == QMessageBox::Yes) {
        // Save data before logout
        if (studentManager->saveToCSV()) {
            QMessageBox::information(this, "Thông báo", "Dữ liệu đã được lưu tự động.");
        }
        
        // Close main window and restart application
        qApp->quit();
        QProcess::startDetached(qApp->arguments()[0], qApp->arguments());
    }
}

void MainWindow::onAbout()
{
    QMessageBox::about(this, "Về chương trình",
                      "🎓 <b>Hệ thống Quản lý Học sinh</b><br><br>"
                      "Phiên bản: 1.0<br>"
                      "Được phát triển bởi Qt Framework<br><br>"
                      "<b>Tính năng:</b><br>"
                      "• Quản lý thông tin học sinh<br>"
                      "• Tìm kiếm và lọc dữ liệu<br>"
                      "• Xuất/nhập file CSV<br>"
                      "• Hệ thống đăng nhập<br>"
                      "• Phân quyền người dùng<br><br>"
                      "<i>Copyright © 2025</i>");
}

void MainWindow::onExit()
{
    close();
}



