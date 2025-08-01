/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionSave;
    QAction *actionLoad;
    QAction *actionExport;
    QAction *actionExit;
    QAction *actionUserInfo;
    QAction *actionLogout;
    QAction *actionAbout;
    QWidget *centralwidget;
    QHBoxLayout *mainLayout;
    QVBoxLayout *leftLayout;
    QGroupBox *inputGroup;
    QFormLayout *formLayout;
    QLabel *nameLabel;
    QLineEdit *nameEdit;
    QLabel *ageLabel;
    QSpinBox *ageSpinBox;
    QLabel *gpaLabel;
    QDoubleSpinBox *gpaSpinBox;
    QGroupBox *buttonGroup;
    QVBoxLayout *buttonLayout;
    QPushButton *addBtn;
    QPushButton *editBtn;
    QPushButton *deleteBtn;
    QSpacerItem *buttonSpacer;
    QGroupBox *fileGroup;
    QVBoxLayout *fileLayout;
    QPushButton *saveBtn;
    QPushButton *loadBtn;
    QPushButton *exportBtn;
    QSpacerItem *leftSpacer;
    QVBoxLayout *rightLayout;
    QHBoxLayout *searchLayout;
    QLabel *searchLabel;
    QLineEdit *searchEdit;
    QPushButton *searchBtn;
    QPushButton *clearBtn;
    QTableWidget *studentTable;
    QMenuBar *menubar;
    QMenu *menuFile;
    QMenu *menuUser;
    QMenu *menuHelp;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1000, 700);
        actionSave = new QAction(MainWindow);
        actionSave->setObjectName("actionSave");
        actionLoad = new QAction(MainWindow);
        actionLoad->setObjectName("actionLoad");
        actionExport = new QAction(MainWindow);
        actionExport->setObjectName("actionExport");
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName("actionExit");
        actionUserInfo = new QAction(MainWindow);
        actionUserInfo->setObjectName("actionUserInfo");
        actionLogout = new QAction(MainWindow);
        actionLogout->setObjectName("actionLogout");
        actionAbout = new QAction(MainWindow);
        actionAbout->setObjectName("actionAbout");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        mainLayout = new QHBoxLayout(centralwidget);
        mainLayout->setObjectName("mainLayout");
        leftLayout = new QVBoxLayout();
        leftLayout->setObjectName("leftLayout");
        leftLayout->setSizeConstraint(QLayout::SetFixedSize);
        inputGroup = new QGroupBox(centralwidget);
        inputGroup->setObjectName("inputGroup");
        inputGroup->setMaximumSize(QSize(300, 16777215));
        formLayout = new QFormLayout(inputGroup);
        formLayout->setObjectName("formLayout");
        nameLabel = new QLabel(inputGroup);
        nameLabel->setObjectName("nameLabel");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, nameLabel);

        nameEdit = new QLineEdit(inputGroup);
        nameEdit->setObjectName("nameEdit");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, nameEdit);

        ageLabel = new QLabel(inputGroup);
        ageLabel->setObjectName("ageLabel");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, ageLabel);

        ageSpinBox = new QSpinBox(inputGroup);
        ageSpinBox->setObjectName("ageSpinBox");
        ageSpinBox->setMinimum(15);
        ageSpinBox->setMaximum(25);
        ageSpinBox->setValue(18);

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, ageSpinBox);

        gpaLabel = new QLabel(inputGroup);
        gpaLabel->setObjectName("gpaLabel");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, gpaLabel);

        gpaSpinBox = new QDoubleSpinBox(inputGroup);
        gpaSpinBox->setObjectName("gpaSpinBox");
        gpaSpinBox->setMaximum(4.000000000000000);
        gpaSpinBox->setSingleStep(0.100000000000000);
        gpaSpinBox->setDecimals(2);

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, gpaSpinBox);


        leftLayout->addWidget(inputGroup);

        buttonGroup = new QGroupBox(centralwidget);
        buttonGroup->setObjectName("buttonGroup");
        buttonGroup->setMaximumSize(QSize(300, 16777215));
        buttonLayout = new QVBoxLayout(buttonGroup);
        buttonLayout->setObjectName("buttonLayout");
        addBtn = new QPushButton(buttonGroup);
        addBtn->setObjectName("addBtn");

        buttonLayout->addWidget(addBtn);

        editBtn = new QPushButton(buttonGroup);
        editBtn->setObjectName("editBtn");
        editBtn->setEnabled(false);

        buttonLayout->addWidget(editBtn);

        deleteBtn = new QPushButton(buttonGroup);
        deleteBtn->setObjectName("deleteBtn");
        deleteBtn->setEnabled(false);

        buttonLayout->addWidget(deleteBtn);

        buttonSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        buttonLayout->addItem(buttonSpacer);


        leftLayout->addWidget(buttonGroup);

        fileGroup = new QGroupBox(centralwidget);
        fileGroup->setObjectName("fileGroup");
        fileGroup->setMaximumSize(QSize(300, 16777215));
        fileLayout = new QVBoxLayout(fileGroup);
        fileLayout->setObjectName("fileLayout");
        saveBtn = new QPushButton(fileGroup);
        saveBtn->setObjectName("saveBtn");

        fileLayout->addWidget(saveBtn);

        loadBtn = new QPushButton(fileGroup);
        loadBtn->setObjectName("loadBtn");

        fileLayout->addWidget(loadBtn);

        exportBtn = new QPushButton(fileGroup);
        exportBtn->setObjectName("exportBtn");

        fileLayout->addWidget(exportBtn);


        leftLayout->addWidget(fileGroup);

        leftSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        leftLayout->addItem(leftSpacer);


        mainLayout->addLayout(leftLayout);

        rightLayout = new QVBoxLayout();
        rightLayout->setObjectName("rightLayout");
        searchLayout = new QHBoxLayout();
        searchLayout->setObjectName("searchLayout");
        searchLabel = new QLabel(centralwidget);
        searchLabel->setObjectName("searchLabel");

        searchLayout->addWidget(searchLabel);

        searchEdit = new QLineEdit(centralwidget);
        searchEdit->setObjectName("searchEdit");

        searchLayout->addWidget(searchEdit);

        searchBtn = new QPushButton(centralwidget);
        searchBtn->setObjectName("searchBtn");

        searchLayout->addWidget(searchBtn);

        clearBtn = new QPushButton(centralwidget);
        clearBtn->setObjectName("clearBtn");

        searchLayout->addWidget(clearBtn);


        rightLayout->addLayout(searchLayout);

        studentTable = new QTableWidget(centralwidget);
        if (studentTable->columnCount() < 4)
            studentTable->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        studentTable->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        studentTable->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        studentTable->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        studentTable->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        studentTable->setObjectName("studentTable");
        studentTable->setAlternatingRowColors(true);
        studentTable->setSelectionBehavior(QAbstractItemView::SelectRows);
        studentTable->setSortingEnabled(true);

        rightLayout->addWidget(studentTable);


        mainLayout->addLayout(rightLayout);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1000, 22));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName("menuFile");
        menuUser = new QMenu(menubar);
        menuUser->setObjectName("menuUser");
        menuHelp = new QMenu(menubar);
        menuHelp->setObjectName("menuHelp");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuFile->menuAction());
        menubar->addAction(menuUser->menuAction());
        menubar->addAction(menuHelp->menuAction());
        menuFile->addAction(actionSave);
        menuFile->addAction(actionLoad);
        menuFile->addAction(actionExport);
        menuFile->addSeparator();
        menuFile->addAction(actionExit);
        menuUser->addAction(actionUserInfo);
        menuUser->addSeparator();
        menuUser->addAction(actionLogout);
        menuHelp->addAction(actionAbout);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "H\341\273\207 th\341\273\221ng Qu\341\272\243n l\303\275 H\341\273\215c sinh", nullptr));
        actionSave->setText(QCoreApplication::translate("MainWindow", "L\306\260u", nullptr));
#if QT_CONFIG(shortcut)
        actionSave->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+S", nullptr));
#endif // QT_CONFIG(shortcut)
        actionLoad->setText(QCoreApplication::translate("MainWindow", "T\341\272\243i", nullptr));
#if QT_CONFIG(shortcut)
        actionLoad->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+O", nullptr));
#endif // QT_CONFIG(shortcut)
        actionExport->setText(QCoreApplication::translate("MainWindow", "Xu\341\272\245t CSV", nullptr));
#if QT_CONFIG(shortcut)
        actionExport->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+E", nullptr));
#endif // QT_CONFIG(shortcut)
        actionExit->setText(QCoreApplication::translate("MainWindow", "Tho\303\241t", nullptr));
#if QT_CONFIG(shortcut)
        actionExit->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+Q", nullptr));
#endif // QT_CONFIG(shortcut)
        actionUserInfo->setText(QCoreApplication::translate("MainWindow", "Th\303\264ng tin ng\306\260\341\273\235i d\303\271ng", nullptr));
        actionLogout->setText(QCoreApplication::translate("MainWindow", "\304\220\304\203ng xu\341\272\245t", nullptr));
#if QT_CONFIG(shortcut)
        actionLogout->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+L", nullptr));
#endif // QT_CONFIG(shortcut)
        actionAbout->setText(QCoreApplication::translate("MainWindow", "V\341\273\201 ch\306\260\306\241ng tr\303\254nh", nullptr));
        inputGroup->setTitle(QCoreApplication::translate("MainWindow", "Th\303\264ng tin H\341\273\215c sinh", nullptr));
        nameLabel->setText(QCoreApplication::translate("MainWindow", "H\341\273\215 v\303\240 t\303\252n:", nullptr));
        nameEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Nh\341\272\255p h\341\273\215 v\303\240 t\303\252n h\341\273\215c sinh", nullptr));
        ageLabel->setText(QCoreApplication::translate("MainWindow", "Tu\341\273\225i:", nullptr));
        gpaLabel->setText(QCoreApplication::translate("MainWindow", "\304\220i\341\273\203m GPA:", nullptr));
        buttonGroup->setTitle(QCoreApplication::translate("MainWindow", "Thao t\303\241c", nullptr));
        addBtn->setText(QCoreApplication::translate("MainWindow", "Th\303\252m", nullptr));
        editBtn->setText(QCoreApplication::translate("MainWindow", "S\341\273\255a", nullptr));
        deleteBtn->setText(QCoreApplication::translate("MainWindow", "X\303\263a", nullptr));
        fileGroup->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
        saveBtn->setText(QCoreApplication::translate("MainWindow", "L\306\260u file", nullptr));
        loadBtn->setText(QCoreApplication::translate("MainWindow", "T\341\272\243i file", nullptr));
        exportBtn->setText(QCoreApplication::translate("MainWindow", "Xu\341\272\245t CSV", nullptr));
        searchLabel->setText(QCoreApplication::translate("MainWindow", "T\303\254m ki\341\272\277m:", nullptr));
        searchEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "T\303\254m ki\341\272\277m theo t\303\252n...", nullptr));
        searchBtn->setText(QCoreApplication::translate("MainWindow", "T\303\254m", nullptr));
        clearBtn->setText(QCoreApplication::translate("MainWindow", "X\303\263a t\303\254m ki\341\272\277m", nullptr));
        QTableWidgetItem *___qtablewidgetitem = studentTable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = studentTable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "H\341\273\215 v\303\240 t\303\252n", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = studentTable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Tu\341\273\225i", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = studentTable->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "GPA", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
        menuUser->setTitle(QCoreApplication::translate("MainWindow", "Ng\306\260\341\273\235i d\303\271ng", nullptr));
        menuHelp->setTitle(QCoreApplication::translate("MainWindow", "Tr\341\273\243 gi\303\272p", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
