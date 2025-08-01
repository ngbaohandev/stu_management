# 📋 BÀI TẬP THỰC HÀNH THEO TUẦN

## 🗓️ TUẦN 1: C++ & Qt Fundamentals

### **Bài tập 1.1: C++ Review** (2 ngày)

```cpp
// File: student_basic.cpp
// Mục tiêu: Ôn tập C++ cơ bản

class Student {
private:
    string name;
    int age;
    float gpa;

public:
    // TODO: Implement constructor
    // TODO: Implement getters/setters
    // TODO: Implement display() method
    // TODO: Implement validation methods
};

// Tasks:
□ Tạo class Student với đầy đủ constructor, getters, setters
□ Thêm validation cho age (15-25) và gpa (0.0-4.0)
□ Test với main() function
□ Sử dụng vector<Student> để lưu trữ nhiều học sinh
```

### **Bài tập 1.2: Qt Hello World** (1 ngày)

```cpp
// File: hello_qt.cpp
// Mục tiêu: Làm quen với Qt

#include <QApplication>
#include <QPushButton>
#include <QLabel>
#include <QVBoxLayout>
#include <QWidget>

// Tasks:
□ Tạo window với title "My First Qt App"
□ Thêm QLabel hiển thị "Hello Qt!"
□ Thêm QPushButton với text "Click Me"
□ Khi click button, thay đổi text của label
□ Sử dụng signals & slots
```

### **Bài tập 1.3: Signals & Slots** (2 ngày)

```cpp
// Mục tiêu: Hiểu cơ chế signals & slots

// Tasks:
□ Tạo window với 2 buttons: "Start" và "Stop"
□ Tạo QLabel để hiển thị trạng thái
□ "Start" button -> Label hiển thị "Running..."
□ "Stop" button -> Label hiển thị "Stopped"
□ Thêm QLineEdit, khi user nhập text và nhấn Enter
  -> Label hiển thị text đó
```

---

## 🗓️ TUẦN 2: Basic UI Design

### **Bài tập 2.1: Layout Management** (2 ngày)

```cpp
// File: layout_practice.cpp
// Mục tiêu: Thành thạo layouts

// Tasks:
□ Tạo window với QHBoxLayout chính
□ Bên trái: QVBoxLayout với form input
  - QLabel "Name:"
  - QLineEdit cho name
  - QLabel "Age:"
  - QSpinBox cho age
  - QPushButton "Add"
□ Bên phải: QListWidget để hiển thị danh sách
□ Khi click "Add", thêm thông tin vào list
```

### **Bài tập 2.2: QTableWidget** (2 ngày)

```cpp
// File: table_practice.cpp
// Mục tiêu: Làm việc với bảng

// Tasks:
□ Tạo QTableWidget với 3 cột: Name, Age, GPA
□ Thêm 5 hàng dữ liệu mẫu
□ Implement sorting khi click header
□ Thêm context menu (right-click) với options:
  - "Edit Row"
  - "Delete Row"
  - "Add New Row"
```

### **Bài tập 2.3: Form Validation** (1 ngày)

```cpp
// Mục tiêu: Validation và error handling

// Tasks:
□ Tạo form với QLineEdit, QSpinBox, QDoubleSpinBox
□ Add validation:
  - Name không được empty
  - Age từ 15-25
  - GPA từ 0.0-4.0
□ Hiển thị error message bằng QMessageBox
□ Disable submit button nếu form invalid
□ Real-time validation khi user typing
```

---

## 🗓️ TUẦN 3: CRUD Operations

### **Bài tập 3.1: Data Structure** (2 ngày)

```cpp
// File: student_manager.cpp
// Mục tiêu: Tạo class quản lý dữ liệu

class StudentManager {
private:
    vector<Student> students;

public:
    // TODO: Implement these methods
    void addStudent(const Student& s);
    bool removeStudent(int id);
    bool updateStudent(int id, const Student& s);
    Student* findStudent(int id);
    vector<Student> searchByName(const string& name);
    int getNextId();
};

// Tasks:
□ Implement tất cả methods trong StudentManager
□ Test với sample data
□ Add error handling cho các edge cases
□ Implement auto-increment ID system
```

### **Bài tập 3.2: CRUD UI Integration** (3 ngày)

```cpp
// File: student_crud_app.cpp
// Mục tiêu: Tích hợp UI với data operations

// Tasks:
□ Tạo MainWindow với form input và table
□ Implement "Add Student":
  - Validate input
  - Add to StudentManager
  - Refresh table display
  - Clear form
□ Implement "Edit Student":
  - Click table row to select
  - Load data to form
  - Update button changes to "Update"
  - Save changes back to manager
□ Implement "Delete Student":
  - Select row and click delete
  - Show confirmation dialog
  - Remove from manager and table
□ Add status bar showing total students
```

---

## 🗓️ TUẦN 4: File Operations & Search

### **Bài tập 4.1: CSV File I/O** (2 ngày)

```cpp
// File: csv_handler.cpp
// Mục tiêu: Đọc/ghi file CSV

class CSVHandler {
public:
    static bool saveToCSV(const vector<Student>& students,
                         const string& filename);
    static vector<Student> loadFromCSV(const string& filename);
    static string studentToCSV(const Student& s);
    static Student studentFromCSV(const string& line);
};

// Tasks:
□ Implement CSV serialization/deserialization
□ Handle file errors (không tồn tại, không có quyền)
□ Test với sample data
□ Add header row to CSV file
□ Handle special characters trong tên (comma, quotes)
```

### **Bài tập 4.2: File Dialog Integration** (1 ngày)

```cpp
// Tasks:
□ Add "Save" button -> QFileDialog::getSaveFileName()
□ Add "Load" button -> QFileDialog::getOpenFileName()
□ Add file filters: "CSV Files (*.csv);;All Files (*)"
□ Show success/error messages
□ Auto-save khi đóng ứng dụng
```

### **Bài tập 4.3: Search & Filter** (2 ngày)

```cpp
// Tasks:
□ Add QLineEdit cho search
□ Implement real-time search khi user typing
□ Search theo:
  - Tên (contains, case-insensitive)
  - Age range
  - GPA range
□ Add "Clear Search" button
□ Highlight search results trong table
□ Show search statistics ("Found X results")
```

---

## 🗓️ TUẦN 5: Authentication System

### **Bài tập 5.1: Login Dialog** (2 ngày)

```cpp
// File: login_dialog.cpp
// Mục tiêu: Tạo hệ thống đăng nhập

class LoginDialog : public QDialog {
    Q_OBJECT

private:
    QLineEdit* usernameEdit;
    QLineEdit* passwordEdit;
    QPushButton* loginBtn;
    QPushButton* cancelBtn;

public slots:
    void onLoginClicked();
    void onCancelClicked();
};

// Tasks:
□ Design login UI với username/password fields
□ Add "Show/Hide Password" button
□ Implement basic authentication với hardcoded users:
  - admin/admin123 (Administrator)
  - teacher/teacher123 (Teacher)
  - student/student123 (Student)
□ Return user role khi login thành công
□ Add "Remember Me" checkbox (bonus)
```

### **Bài tập 5.2: Role-based Permissions** (2 ngày)

```cpp
// Tasks:
□ Modify MainWindow để nhận user info
□ Implement permissions:
  - Admin: Full access
  - Teacher: Can add/edit, cannot delete
  - Student: Read-only mode
□ Disable/enable buttons based on role
□ Show user info trong status bar
□ Add logout functionality
```

### **Bài tập 5.3: Application Flow** (1 ngày)

```cpp
// File: main.cpp
// Tasks:
□ Show LoginDialog trước MainWindow
□ Nếu login thành công -> show MainWindow
□ Nếu login failed/cancelled -> exit app
□ Pass user info từ LoginDialog đến MainWindow
□ Add welcome message sau khi login
```

---

## 🗓️ TUẦN 6: Polish & Advanced Features

### **Bài tập 6.1: Menu System** (2 ngày)

```cpp
// Tasks:
□ Add QMenuBar với menus:
  - File: New, Open, Save, Save As, Exit
  - Edit: Add, Edit, Delete, Search
  - User: User Info, Logout
  - Help: About
□ Add keyboard shortcuts (Ctrl+S, Ctrl+O, etc.)
□ Implement all menu actions
□ Add icons to menu items (bonus)
```

### **Bài tập 6.2: UI Polish** (2 ngày)

```cpp
// Tasks:
□ Add better styling với CSS:
  - Button colors và hover effects
  - Table alternating row colors
  - Status bar styling
□ Add tooltips cho các buttons
□ Improve layout spacing và margins
□ Add application icon
□ Make window resizable properly
```

### **Bài tập 6.3: Error Handling & Validation** (1 ngày)

```cpp
// Tasks:
□ Comprehensive input validation với clear error messages
□ File operation error handling
□ Memory management (proper cleanup)
□ Prevent duplicate student IDs
□ Handle edge cases (empty file, corrupted CSV)
□ Add progress indicators for long operations (bonus)
```

---

## 🎯 MINI PROJECTS (Bonus)

### **Mini Project 1: Student Report Generator**

```cpp
// Tasks:
□ Generate PDF report với student statistics
□ Show charts (age distribution, GPA distribution)
□ Export filtered results
□ Print functionality
```

### **Mini Project 2: Advanced Search**

```cpp
// Tasks:
□ Multi-criteria search (age AND gpa range)
□ Save/load search presets
□ Search history
□ Export search results
```

### **Mini Project 3: Theme System**

```cpp
// Tasks:
□ Light/Dark theme toggle
□ Custom color schemes
□ Font size adjustment
□ Theme persistence
```

---

## 📊 RUBRIC CHI TIẾT

### **Tuần 1-2: Fundamentals (20 điểm)**

- Signals & Slots hiểu đúng: 5 điểm
- Layout management thành thạo: 5 điểm
- Basic widgets sử dụng đúng: 5 điểm
- Code organization tốt: 5 điểm

### **Tuần 3-4: Core Features (30 điểm)**

- CRUD operations hoạt động đúng: 15 điểm
- File I/O không lỗi: 8 điểm
- Search functionality: 7 điểm

### **Tuần 5: Authentication (25 điểm)**

- Login system hoạt động: 10 điểm
- Role-based permissions: 10 điểm
- Application flow đúng: 5 điểm

### **Tuần 6: Polish (15 điểm)**

- Menu system đầy đủ: 5 điểm
- UI professional: 5 điểm
- Error handling tốt: 5 điểm

### **Presentation & Documentation (10 điểm)**

- Demo presentation: 5 điểm
- Code documentation: 3 điểm
- README file: 2 điểm

---

## 🚀 SUBMISSION REQUIREMENTS

### **Tuần nào cũng phải nộp:**

```
📁 WeekX_Submission/
├── 📄 source_code/          # Tất cả .cpp, .h files
├── 📄 screenshots/          # UI screenshots
├── 📄 report.md            # Tiến độ và khó khăn gặp phải
└── 📄 demo_video.mp4       # (Optional) Screen recording
```

### **Final Submission:**

```
📁 Final_Project/
├── 📁 src/                 # Complete source code
├── 📁 docs/                # Documentation
├── 📁 screenshots/         # All UI screenshots
├── 📄 README.md           # Project overview
├── 📄 USER_MANUAL.md      # How to use the app
├── 📄 TECHNICAL_REPORT.md # Technical details
└── 📄 presentation.pptx   # Final presentation slides
```

---

<div align="center">

## 🏆 **CHÚC CÁC BẠN HỌC SINH THÀNH CÔNG!** 🏆

**Tips for Success:**

- 📅 **Plan your time** - Don't leave everything to the last week
- 🤝 **Help each other** - Programming is better together
- 🐛 **Debug systematically** - Read error messages carefully
- 📚 **Read documentation** - Qt docs are your best friend
- 💪 **Don't give up** - Every programmer faces challenges!

**Happy Coding!** 💻✨

</div>
