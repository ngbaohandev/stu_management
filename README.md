# 🎓 Hệ thống Quản lý Học sinh

Một ứng dụng desktop hiện đại được phát triển bằng Qt C++ để quản lý thông tin học sinh với giao diện thân thiện và hệ thống xác thực.

![Qt](https://img.shields.io/badge/Qt-6.x-green.svg)
![C++](https://img.shields.io/badge/C++-17-blue.svg)
![CMake](https://img.shields.io/badge/CMake-3.16+-orange.svg)
![License](https://img.shields.io/badge/License-MIT-yellow.svg)

## 📋 Mục lục

- [Tính năng](#-tính-năng)
- [Cài đặt](#-cài-đặt)
- [Sử dụng](#-sử-dụng)
- [Tài khoản demo](#-tài-khoản-demo)
- [Cấu trúc dự án](#-cấu-trúc-dự-án)
- [API Documentation](#-api-documentation)
- [Contributing](#-contributing)
- [License](#-license)

## ✨ Tính năng

### 🔐 Hệ thống Xác thực

- **Giao diện đăng nhập** với validation
- **Phân quyền người dùng** (Admin, Teacher, Student, Demo)
- **Hiện/ẩn mật khẩu** với nút toggle
- **Tự động đăng xuất** và restart application

### 👥 Quản lý Học sinh

- **CRUD Operations**: Thêm, Sửa, Xóa, Xem học sinh
- **Tìm kiếm nâng cao** theo tên
- **Sắp xếp** theo các cột
- **Validation** đầu vào (tên, tuổi, GPA)

### 📊 Quản lý Dữ liệu

- **Import/Export CSV**
- **Lưu tự động** khi đăng xuất
- **Backup và restore** dữ liệu
- **File browser** tích hợp

### 🎨 Giao diện Người dùng

- **Modern UI** với Qt Designer
- **Responsive layout** 2 cột
- **Status bar** hiển thị thông tin user
- **Menu bar** với shortcuts
- **Dark/Light theme** support

## 🚀 Cài đặt

### Yêu cầu hệ thống

- **Qt 6.x** hoặc **Qt 5.x**
- **CMake 3.16+**
- **C++17 compiler** (MinGW/MSVC/GCC)
- **Git** (để clone repository)

### Bước 1: Clone Repository

```bash
git clone https://github.com/ngbaohandev/stu_management.git
cd stu_management
```

### Bước 2: Build với Qt Creator (Khuyến nghị)

1. Mở **Qt Creator**
2. File → **Open File or Project**
3. Chọn file `CMakeLists.txt`
4. Chọn **Kit** phù hợp (Qt 6.x MinGW 64-bit)
5. Nhấn **Configure Project**
6. **Build** (Ctrl+B) và **Run** (Ctrl+R)

### Bước 3: Build với Command Line

```bash
# Windows (MinGW)
mkdir build && cd build
cmake -G "MinGW Makefiles" ..
mingw32-make

# Linux/macOS
mkdir build && cd build
cmake ..
make

# Run
./Hello_world  # Linux/macOS
Hello_world.exe  # Windows
```

## 🎯 Sử dụng

### Đăng nhập

1. Khởi động ứng dụng
2. Nhập thông tin đăng nhập
3. Nhấn **"Đăng nhập"** hoặc Enter

### Quản lý Học sinh

1. **Thêm học sinh**: Điền form bên trái → "Thêm"
2. **Sửa học sinh**: Click chọn hàng → Sửa thông tin → "Sửa"
3. **Xóa học sinh**: Click chọn hàng → "Xóa" → Confirm
4. **Tìm kiếm**: Nhập tên vào ô tìm kiếm → "Tìm"

### Quản lý File

- **Lưu**: Ctrl+S hoặc Menu → File → Lưu
- **Tải**: Ctrl+O hoặc Menu → File → Tải
- **Xuất CSV**: Ctrl+E hoặc nút "Xuất CSV"

### Đăng xuất

- Menu → **Người dùng** → **Đăng xuất** (Ctrl+L)
- Hoặc đóng ứng dụng

## 🔑 Tài khoản Demo

| Username  | Password     | Role          | Quyền hạn             |
| --------- | ------------ | ------------- | --------------------- |
| `admin`   | `admin123`   | Administrator | Toàn quyền            |
| `teacher` | `teacher123` | Teacher       | Chỉnh sửa có giới hạn |
| `student` | `student123` | Student       | Chỉ xem               |
| `demo`    | `demo`       | Demo User     | Truy cập cơ bản       |

## 📁 Cấu trúc Dự án

```
stu_management/
├── 📄 CMakeLists.txt          # Build configuration
├── 📄 main.cpp                # Entry point
├── 📄 mainwindow.h/cpp        # Main window logic
├── 📄 mainwindow.ui           # Main UI design
├── 📄 logindialog.h/cpp       # Login dialog logic
├── 📄 logindialog.ui          # Login UI design
├── 📄 StudentLib.h/cpp        # Student management library
├── 📄 students.csv            # Data storage
├── 📄 .gitignore              # Git ignore rules
├── 📄 README.md               # This file
└── 📁 build/                  # Build output (ignored)
```

## 🔧 API Documentation

### StudentManager Class

```cpp
class StudentManager {
public:
    StudentManager(const std::string& csvFile);

    // CRUD Operations
    void addStudent(const STUDENT& student);
    bool removeStudent(size_t index);
    bool updateStudent(size_t index, const STUDENT& student);
    STUDENT getStudent(size_t index) const;

    // Data Operations
    bool saveToCSV() const;
    bool loadFromCSV();
    std::vector<STUDENT> searchByName(const std::string& name) const;

    // Getters
    size_t getCount() const;
    const std::vector<STUDENT>& getAllStudents() const;
};
```

### STUDENT Class

```cpp
class STUDENT {
public:
    STUDENT(int id, const char* name, int age, float gpa);

    // Getters
    int getId() const;
    const char* getName() const;
    int getAge() const;
    float getGPA() const;

    // Serialization
    std::string toCSV() const;
    static STUDENT fromCSV(const std::string& line);
};
```

## 🛠️ Customization

### Thêm trường dữ liệu mới

1. Cập nhật class `STUDENT` trong `StudentLib.h`
2. Thêm UI controls trong `mainwindow.ui`
3. Cập nhật validation trong `MainWindow::validateInputs()`

### Thay đổi theme

Sửa stylesheet trong các file `.ui` hoặc code C++:

```cpp
widget->setStyleSheet("background-color: #2c3e50; color: white;");
```

### Thêm ngôn ngữ mới

1. Tạo file `.ts` trong CMakeLists.txt
2. Sử dụng `tr()` function cho strings
3. Build translation với `lrelease`

## 🐛 Troubleshooting

### Lỗi Build

```bash
# Xóa build cache
rm -rf build/
mkdir build && cd build
cmake ..
```

### Lỗi Qt không tìm thấy

```bash
# Set Qt path
export CMAKE_PREFIX_PATH="/path/to/Qt/6.x.x/gcc_64"
```

### Lỗi file không tìm thấy

- Đảm bảo `students.csv` tồn tại trong thư mục root
- Check quyền đọc/ghi file

## 📊 Screenshots

### Login Screen

![Login](docs/login_screen.png)

### Main Interface

![Main](docs/main_interface.png)

### Data Management

![Data](docs/data_management.png)

## 🤝 Contributing

1. **Fork** repository
2. Tạo **feature branch**: `git checkout -b feature/AmazingFeature`
3. **Commit** changes: `git commit -m 'Add AmazingFeature'`
4. **Push** to branch: `git push origin feature/AmazingFeature`
5. Mở **Pull Request**

### Coding Standards

- Sử dụng **C++17** features
- Follow **Qt coding conventions**
- **Document** public APIs
- Viết **unit tests** cho logic mới

## 📝 Changelog

### v1.0.0 (2025-08-01)

- ✅ Initial release
- ✅ CRUD operations for students
- ✅ CSV import/export
- ✅ Login system with role-based access
- ✅ Modern Qt UI
- ✅ Search and filter functionality

### Future Versions

- 🔮 v1.1.0: Database integration
- 🔮 v1.2.0: Advanced reporting
- 🔮 v1.3.0: Multi-language support

## 📄 License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

## 👨‍💻 Author

**Nguyễn Bảo Hân**

- GitHub: [@ngbaohandev](https://github.com/ngbaohandev)
- Email: ngbaohandev@gmail.com

## 🙏 Acknowledgments

- **Qt Framework** - For the amazing UI toolkit
- **CMake** - For the build system
- **GitHub** - For hosting the repository
- **Contributors** - For making this project better

## 📞 Support

Nếu bạn gặp vấn đề hoặc có câu hỏi:

1. 🐛 **Bug reports**: [GitHub Issues](https://github.com/ngbaohandev/stu_management/issues)
2. 💡 **Feature requests**: [GitHub Discussions](https://github.com/ngbaohandev/stu_management/discussions)
3. 📧 **Email**: ngbaohandev@gmail.com

---

<div align="center">

**⭐ Nếu project này hữu ích, hãy cho một star! ⭐**

Made with ❤️ and Qt

</div>
