/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QStackedWidget *stackedWidget;
    QWidget *loginPage;
    QLabel *label_2;
    QLineEdit *edtPassword;
    QLabel *label;
    QPushButton *btnSignUp;
    QLineEdit *edtUsername;
    QPushButton *btnSignIn;
    QGraphicsView *graphicsView;
    QWidget *mainPage;
    QPushButton *btnSignOut;
    QPushButton *btnGetUsers;
    QListWidget *listWidget;
    QLabel *label_5;
    QLabel *txtUsername;
    QListWidget *listWidgetHistory;
    QPushButton *btnQuickMatch;
    QPushButton *btnShowRank;
    QPushButton *btnPlayWithBot;
    QGraphicsView *graphicsView_2;
    QWidget *matchPage;
    QGraphicsView *myView;
    QGraphicsView *enemyView;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *txtStatus;
    QPushButton *btnOk;
    QLabel *txtMe;
    QLabel *txtEnemy;
    QPushButton *btnSurrender;
    QPlainTextEdit *chattxt;
    QListWidget *listchat;
    QGraphicsView *graphicsView_3;
    QWidget *replayPage;
    QGraphicsView *player1View;
    QGraphicsView *player2View;
    QLabel *txtPlayer1;
    QLabel *txtPlayer2;
    QPushButton *btnExit;
    QPushButton *btnPrev;
    QPushButton *btnNext;
    QLabel *txtReplayStatus;
    QGraphicsView *graphicsView_4;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1100, 520);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setGeometry(QRect(0, 0, 1100, 520));
        stackedWidget->setStyleSheet(QString::fromUtf8(""));
        loginPage = new QWidget();
        loginPage->setObjectName(QString::fromUtf8("loginPage"));
        label_2 = new QLabel(loginPage);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(700, 190, 80, 30));
        QFont font;
        font.setPointSize(10);
        label_2->setFont(font);
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(255, 85, 127, 0.9), stop:1 rgba(200, 50, 100, 0.9));\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        edtPassword = new QLineEdit(loginPage);
        edtPassword->setObjectName(QString::fromUtf8("edtPassword"));
        edtPassword->setGeometry(QRect(780, 190, 220, 35));
        edtPassword->setFont(font);
        edtPassword->setEchoMode(QLineEdit::Password);
        edtPassword->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 0.95);\n"
"    border: 2px solid rgba(100, 150, 200, 0.5);\n"
"    border-radius: 8px;\n"
"    padding: 6px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border: 2px solid rgba(100, 200, 255, 1);\n"
"    background-color: rgb(255, 255, 255);\n"
"}"));
        label = new QLabel(loginPage);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(699, 140, 81, 30));
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(255, 85, 127, 0.9), stop:1 rgba(200, 50, 100, 0.9));\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        btnSignUp = new QPushButton(loginPage);
        btnSignUp->setObjectName(QString::fromUtf8("btnSignUp"));
        btnSignUp->setGeometry(QRect(840, 280, 220, 35));
        btnSignUp->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(100, 200, 255, 1), stop:1 rgba(70, 150, 220, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 12px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"    font-size: 11pt;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(120, 220, 255, 1), stop:1 rgba(90, 170, 240, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(80, 180, 235, 1), stop:1 rgba(60, 140, 210, 1));\n"
"}"));
        edtUsername = new QLineEdit(loginPage);
        edtUsername->setObjectName(QString::fromUtf8("edtUsername"));
        edtUsername->setGeometry(QRect(780, 140, 220, 35));
        edtUsername->setFont(font);
        edtUsername->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 0.95);\n"
"    border: 2px solid rgba(100, 150, 200, 0.5);\n"
"    border-radius: 8px;\n"
"    padding: 6px;\n"
"}\n"
"QLineEdit:focus {\n"
"    border: 2px solid rgba(100, 200, 255, 1);\n"
"    background-color: rgb(255, 255, 255);\n"
"}"));
        btnSignIn = new QPushButton(loginPage);
        btnSignIn->setObjectName(QString::fromUtf8("btnSignIn"));
        btnSignIn->setGeometry(QRect(840, 240, 220, 35));
        btnSignIn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(76, 175, 80, 1), stop:1 rgba(56, 142, 60, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 12px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"    font-size: 11pt;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(96, 195, 100, 1), stop:1 rgba(76, 162, 80, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(66, 155, 70, 1), stop:1 rgba(46, 122, 50, 1));\n"
"}"));
        graphicsView = new QGraphicsView(loginPage);
        graphicsView->setObjectName(QString::fromUtf8("graphicsView"));
        graphicsView->setGeometry(QRect(0, -10, 1111, 541));
        graphicsView->setStyleSheet(QString::fromUtf8("background-image: url(:/Pic/8d622b96-1672-11e7-bdb3-d89d6715223c-1024x576.jpg);"));
        stackedWidget->addWidget(loginPage);
        graphicsView->raise();
        edtUsername->raise();
        label_2->raise();
        edtPassword->raise();
        label->raise();
        btnSignUp->raise();
        btnSignIn->raise();
        mainPage = new QWidget();
        mainPage->setObjectName(QString::fromUtf8("mainPage"));
        btnSignOut = new QPushButton(mainPage);
        btnSignOut->setObjectName(QString::fromUtf8("btnSignOut"));
        btnSignOut->setGeometry(QRect(20, 290, 150, 35));
        btnSignOut->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(244, 67, 54, 1), stop:1 rgba(198, 40, 40, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 6px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(255, 87, 74, 1), stop:1 rgba(229, 57, 53, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(229, 57, 53, 1), stop:1 rgba(183, 28, 28, 1));\n"
"}"));
        btnGetUsers = new QPushButton(mainPage);
        btnGetUsers->setObjectName(QString::fromUtf8("btnGetUsers"));
        btnGetUsers->setGeometry(QRect(20, 50, 150, 35));
        btnGetUsers->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(33, 150, 243, 1), stop:1 rgba(25, 118, 210, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 6px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(66, 165, 245, 1), stop:1 rgba(30, 136, 229, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(25, 118, 210, 1), stop:1 rgba(21, 101, 192, 1));\n"
"}"));
        listWidget = new QListWidget(mainPage);
        listWidget->setObjectName(QString::fromUtf8("listWidget"));
        listWidget->setGeometry(QRect(190, 10, 500, 500));
        listWidget->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        listWidget->setSelectionMode(QAbstractItemView::NoSelection);
        listWidget->setStyleSheet(QString::fromUtf8("QListWidget {\n"
"    background-color: rgba(255, 255, 255, 0.85);\n"
"    border: 2px solid rgba(100, 150, 200, 0.3);\n"
"    border-radius: 10px;\n"
"}\n"
"QListWidget::item {\n"
"    border-bottom: 1px solid rgba(200, 200, 200, 0.3);\n"
"    padding: 5px;\n"
"}\n"
"QListWidget::item:hover {\n"
"    background-color: rgba(200, 230, 255, 0.5);\n"
"}"));
        label_5 = new QLabel(mainPage);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(710, 10, 370, 30));
        QFont font1;
        font1.setPointSize(10);
        font1.setBold(true);
        font1.setWeight(75);
        label_5->setFont(font1);
        label_5->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(255, 193, 7, 0.9), stop:1 rgba(255, 152, 0, 0.9));\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        label_5->setAlignment(Qt::AlignCenter);
        txtUsername = new QLabel(mainPage);
        txtUsername->setObjectName(QString::fromUtf8("txtUsername"));
        txtUsername->setGeometry(QRect(20, 10, 150, 30));
        txtUsername->setFont(font);
        txtUsername->setStyleSheet(QString::fromUtf8("background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(255, 152, 0, 0.9), stop:1 rgba(255, 111, 0, 0.9));\n"
"color: rgb(255, 255, 255);\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        txtUsername->setTextFormat(Qt::AutoText);
        txtUsername->setScaledContents(false);
        txtUsername->setAlignment(Qt::AlignCenter);
        listWidgetHistory = new QListWidget(mainPage);
        listWidgetHistory->setObjectName(QString::fromUtf8("listWidgetHistory"));
        listWidgetHistory->setGeometry(QRect(710, 40, 370, 470));
        listWidgetHistory->setSelectionMode(QAbstractItemView::NoSelection);
        listWidgetHistory->setStyleSheet(QString::fromUtf8("QListWidget {\n"
"    background-color: rgba(255, 255, 255, 0.85);\n"
"    border: 2px solid rgba(255, 193, 7, 0.3);\n"
"    border-radius: 10px;\n"
"}\n"
"QListWidget::item {\n"
"    border-bottom: 1px solid rgba(200, 200, 200, 0.3);\n"
"    padding: 5px;\n"
"}\n"
"QListWidget::item:hover {\n"
"    background-color: rgba(255, 243, 200, 0.5);\n"
"}"));
        btnQuickMatch = new QPushButton(mainPage);
        btnQuickMatch->setObjectName(QString::fromUtf8("btnQuickMatch"));
        btnQuickMatch->setGeometry(QRect(20, 110, 150, 35));
        btnQuickMatch->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(76, 175, 80, 1), stop:1 rgba(56, 142, 60, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 6px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(96, 195, 100, 1), stop:1 rgba(76, 162, 80, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(66, 155, 70, 1), stop:1 rgba(46, 122, 50, 1));\n"
"}"));
        btnShowRank = new QPushButton(mainPage);
        btnShowRank->setObjectName(QString::fromUtf8("btnShowRank"));
        btnShowRank->setGeometry(QRect(20, 170, 150, 35));
        btnShowRank->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(156, 39, 176, 1), stop:1 rgba(123, 31, 162, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 6px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(171, 71, 188, 1), stop:1 rgba(142, 36, 170, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(142, 36, 170, 1), stop:1 rgba(106, 27, 154, 1));\n"
"}"));
        btnPlayWithBot = new QPushButton(mainPage);
        btnPlayWithBot->setObjectName(QString::fromUtf8("btnPlayWithBot"));
        btnPlayWithBot->setGeometry(QRect(20, 230, 150, 35));
        btnPlayWithBot->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(255, 152, 0, 1), stop:1 rgba(245, 124, 0, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 6px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(255, 183, 77, 1), stop:1 rgba(255, 152, 0, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(245, 124, 0, 1), stop:1 rgba(230, 81, 0, 1));\n"
"}"));
        graphicsView_2 = new QGraphicsView(mainPage);
        graphicsView_2->setObjectName(QString::fromUtf8("graphicsView_2"));
        graphicsView_2->setGeometry(QRect(0, -10, 1111, 551));
        graphicsView_2->setStyleSheet(QString::fromUtf8("background-image: url(:/Pic/8d622b96-1672-11e7-bdb3-d89d6715223c-1024x576.jpg);"));
        stackedWidget->addWidget(mainPage);
        graphicsView_2->raise();
        btnSignOut->raise();
        btnGetUsers->raise();
        listWidget->raise();
        label_5->raise();
        txtUsername->raise();
        listWidgetHistory->raise();
        btnQuickMatch->raise();
        btnShowRank->raise();
        btnPlayWithBot->raise();
        matchPage = new QWidget();
        matchPage->setObjectName(QString::fromUtf8("matchPage"));
        myView = new QGraphicsView(matchPage);
        myView->setObjectName(QString::fromUtf8("myView"));
        myView->setGeometry(QRect(30, 90, 380, 380));
        enemyView = new QGraphicsView(matchPage);
        enemyView->setObjectName(QString::fromUtf8("enemyView"));
        enemyView->setGeometry(QRect(690, 90, 380, 380));
        label_3 = new QLabel(matchPage);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(30, 50, 380, 30));
        QFont font2;
        font2.setPointSize(11);
        font2.setBold(true);
        font2.setWeight(75);
        label_3->setFont(font2);
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(76, 175, 80, 0.9), stop:1 rgba(56, 142, 60, 0.9));\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        label_3->setAlignment(Qt::AlignCenter);
        label_4 = new QLabel(matchPage);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(690, 50, 380, 30));
        label_4->setFont(font2);
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(244, 67, 54, 0.9), stop:1 rgba(198, 40, 40, 0.9));\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        label_4->setAlignment(Qt::AlignCenter);
        txtStatus = new QLabel(matchPage);
        txtStatus->setObjectName(QString::fromUtf8("txtStatus"));
        txtStatus->setGeometry(QRect(250, 20, 600, 35));
        txtStatus->setFont(font2);
        txtStatus->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(63, 81, 181, 0.9), stop:1 rgba(48, 63, 159, 0.9));\n"
"border: none;\n"
"border-radius: 10px;\n"
"padding: 8px;\n"
"font-weight: bold;"));
        txtStatus->setAlignment(Qt::AlignCenter);
        btnOk = new QPushButton(matchPage);
        btnOk->setObjectName(QString::fromUtf8("btnOk"));
        btnOk->setGeometry(QRect(460, 90, 180, 35));
        btnOk->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(76, 175, 80, 1), stop:1 rgba(56, 142, 60, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 12px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"    font-size: 11pt;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(96, 195, 100, 1), stop:1 rgba(76, 162, 80, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(66, 155, 70, 1), stop:1 rgba(46, 122, 50, 1));\n"
"}"));
        txtMe = new QLabel(matchPage);
        txtMe->setObjectName(QString::fromUtf8("txtMe"));
        txtMe->setGeometry(QRect(30, 480, 380, 30));
        txtMe->setFont(font);
        txtMe->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(76, 175, 80, 0.85), stop:1 rgba(56, 142, 60, 0.85));\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        txtMe->setAlignment(Qt::AlignCenter);
        txtEnemy = new QLabel(matchPage);
        txtEnemy->setObjectName(QString::fromUtf8("txtEnemy"));
        txtEnemy->setGeometry(QRect(690, 480, 380, 30));
        txtEnemy->setFont(font);
        txtEnemy->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(244, 67, 54, 0.85), stop:1 rgba(198, 40, 40, 0.85));\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        txtEnemy->setAlignment(Qt::AlignCenter);
        btnSurrender = new QPushButton(matchPage);
        btnSurrender->setObjectName(QString::fromUtf8("btnSurrender"));
        btnSurrender->setGeometry(QRect(460, 440, 180, 35));
        btnSurrender->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(244, 67, 54, 1), stop:1 rgba(198, 40, 40, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 12px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"    font-size: 11pt;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(255, 87, 74, 1), stop:1 rgba(229, 57, 53, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(229, 57, 53, 1), stop:1 rgba(183, 28, 28, 1));\n"
"}"));
        chattxt = new QPlainTextEdit(matchPage);
        chattxt->setObjectName(QString::fromUtf8("chattxt"));
        chattxt->setGeometry(QRect(420, 399, 261, 31));
        chattxt->setStyleSheet(QString::fromUtf8("QPlainTextEdit {\n"
"    background-color: rgba(255, 255, 255, 0.95);\n"
"    border: 2px solid rgba(100, 150, 200, 0.5);\n"
"    border-radius: 8px;\n"
"    padding: 5px;\n"
"}\n"
"QPlainTextEdit:focus {\n"
"    border: 2px solid rgba(100, 200, 255, 1);\n"
"}"));
        listchat = new QListWidget(matchPage);
        listchat->setObjectName(QString::fromUtf8("listchat"));
        listchat->setGeometry(QRect(420, 130, 261, 261));
        listchat->setStyleSheet(QString::fromUtf8("QListWidget {\n"
"    background-color: rgba(255, 255, 255, 0.85);\n"
"    border: 2px solid rgba(100, 150, 200, 0.3);\n"
"    border-radius: 10px;\n"
"}\n"
"QListWidget::item {\n"
"    border-bottom: 1px solid rgba(200, 200, 200, 0.3);\n"
"    padding: 5px;\n"
"}\n"
"QListWidget::item:hover {\n"
"    background-color: rgba(200, 230, 255, 0.5);\n"
"}"));
        graphicsView_3 = new QGraphicsView(matchPage);
        graphicsView_3->setObjectName(QString::fromUtf8("graphicsView_3"));
        graphicsView_3->setGeometry(QRect(-10, -9, 1121, 541));
        graphicsView_3->setStyleSheet(QString::fromUtf8("background-image: url(:/Pic/8d622b96-1672-11e7-bdb3-d89d6715223c-1024x576.jpg);"));
        stackedWidget->addWidget(matchPage);
        graphicsView_3->raise();
        myView->raise();
        enemyView->raise();
        label_3->raise();
        label_4->raise();
        txtStatus->raise();
        btnOk->raise();
        txtMe->raise();
        txtEnemy->raise();
        btnSurrender->raise();
        chattxt->raise();
        listchat->raise();
        replayPage = new QWidget();
        replayPage->setObjectName(QString::fromUtf8("replayPage"));
        player1View = new QGraphicsView(replayPage);
        player1View->setObjectName(QString::fromUtf8("player1View"));
        player1View->setGeometry(QRect(30, 90, 380, 380));
        player2View = new QGraphicsView(replayPage);
        player2View->setObjectName(QString::fromUtf8("player2View"));
        player2View->setGeometry(QRect(690, 90, 380, 380));
        txtPlayer1 = new QLabel(replayPage);
        txtPlayer1->setObjectName(QString::fromUtf8("txtPlayer1"));
        txtPlayer1->setGeometry(QRect(30, 480, 380, 30));
        txtPlayer1->setFont(font);
        txtPlayer1->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(76, 175, 80, 0.85), stop:1 rgba(56, 142, 60, 0.85));\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        txtPlayer1->setAlignment(Qt::AlignCenter);
        txtPlayer2 = new QLabel(replayPage);
        txtPlayer2->setObjectName(QString::fromUtf8("txtPlayer2"));
        txtPlayer2->setGeometry(QRect(690, 480, 380, 30));
        txtPlayer2->setFont(font);
        txtPlayer2->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(244, 67, 54, 0.85), stop:1 rgba(198, 40, 40, 0.85));\n"
"border: none;\n"
"border-radius: 8px;\n"
"padding: 5px;\n"
"font-weight: bold;"));
        txtPlayer2->setAlignment(Qt::AlignCenter);
        btnExit = new QPushButton(replayPage);
        btnExit->setObjectName(QString::fromUtf8("btnExit"));
        btnExit->setGeometry(QRect(440, 430, 220, 40));
        btnExit->setFont(font);
        btnExit->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(158, 158, 158, 1), stop:1 rgba(97, 97, 97, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 12px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"    font-size: 11pt;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(189, 189, 189, 1), stop:1 rgba(117, 117, 117, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(117, 117, 117, 1), stop:1 rgba(66, 66, 66, 1));\n"
"}"));
        btnPrev = new QPushButton(replayPage);
        btnPrev->setObjectName(QString::fromUtf8("btnPrev"));
        btnPrev->setGeometry(QRect(440, 90, 100, 40));
        btnPrev->setFont(font);
        btnPrev->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(33, 150, 243, 1), stop:1 rgba(25, 118, 210, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(66, 165, 245, 1), stop:1 rgba(30, 136, 229, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(25, 118, 210, 1), stop:1 rgba(21, 101, 192, 1));\n"
"}"));
        btnNext = new QPushButton(replayPage);
        btnNext->setObjectName(QString::fromUtf8("btnNext"));
        btnNext->setGeometry(QRect(560, 90, 100, 40));
        btnNext->setFont(font);
        btnNext->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(33, 150, 243, 1), stop:1 rgba(25, 118, 210, 1));\n"
"    color: rgb(255, 255, 255);\n"
"    border: none;\n"
"    border-radius: 10px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"QPushButton:hover {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(66, 165, 245, 1), stop:1 rgba(30, 136, 229, 1));\n"
"}\n"
"QPushButton:pressed {\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(25, 118, 210, 1), stop:1 rgba(21, 101, 192, 1));\n"
"}"));
        txtReplayStatus = new QLabel(replayPage);
        txtReplayStatus->setObjectName(QString::fromUtf8("txtReplayStatus"));
        txtReplayStatus->setGeometry(QRect(310, 20, 480, 35));
        txtReplayStatus->setFont(font2);
        txtReplayStatus->setStyleSheet(QString::fromUtf8("color: rgb(255, 255, 255);\n"
"background: qlineargradient(x1:0, y1:0, x2:0, y2:1, stop:0 rgba(255, 193, 7, 0.9), stop:1 rgba(255, 152, 0, 0.9));\n"
"border: none;\n"
"border-radius: 10px;\n"
"padding: 8px;\n"
"font-weight: bold;"));
        txtReplayStatus->setAlignment(Qt::AlignCenter);
        graphicsView_4 = new QGraphicsView(replayPage);
        graphicsView_4->setObjectName(QString::fromUtf8("graphicsView_4"));
        graphicsView_4->setGeometry(QRect(-20, 1, 1121, 531));
        graphicsView_4->setStyleSheet(QString::fromUtf8("background-image: url(:/Pic/8d622b96-1672-11e7-bdb3-d89d6715223c-1024x576.jpg);"));
        stackedWidget->addWidget(replayPage);
        graphicsView_4->raise();
        player1View->raise();
        player2View->raise();
        txtPlayer1->raise();
        txtPlayer2->raise();
        btnExit->raise();
        btnPrev->raise();
        btnNext->raise();
        txtReplayStatus->raise();
        MainWindow->setCentralWidget(centralwidget);
        QWidget::setTabOrder(edtUsername, edtPassword);
        QWidget::setTabOrder(edtPassword, btnSignIn);
        QWidget::setTabOrder(btnSignIn, btnSignUp);
        QWidget::setTabOrder(btnSignUp, btnSignOut);
        QWidget::setTabOrder(btnSignOut, btnGetUsers);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(3);
        btnSignIn->setDefault(true);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Battleship", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Password:", nullptr));
        edtPassword->setInputMask(QString());
        label->setText(QCoreApplication::translate("MainWindow", "Username:", nullptr));
        btnSignUp->setText(QCoreApplication::translate("MainWindow", "Sign Up", nullptr));
        edtUsername->setText(QString());
        btnSignIn->setText(QCoreApplication::translate("MainWindow", "Sign In", nullptr));
        btnSignOut->setText(QCoreApplication::translate("MainWindow", "Sign Out", nullptr));
        btnGetUsers->setText(QCoreApplication::translate("MainWindow", "Refresh", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "History", nullptr));
        txtUsername->setText(QCoreApplication::translate("MainWindow", "Username", nullptr));
        btnQuickMatch->setText(QCoreApplication::translate("MainWindow", "Quick Match", nullptr));
        btnShowRank->setText(QCoreApplication::translate("MainWindow", "Show Rank", nullptr));
        btnPlayWithBot->setText(QCoreApplication::translate("MainWindow", "Play with bot", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Your board", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Enemy board", nullptr));
        txtStatus->setText(QCoreApplication::translate("MainWindow", "Status", nullptr));
        btnOk->setText(QCoreApplication::translate("MainWindow", "OK", nullptr));
        txtMe->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        txtEnemy->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        btnSurrender->setText(QCoreApplication::translate("MainWindow", "Surrender", nullptr));
        txtPlayer1->setText(QCoreApplication::translate("MainWindow", "Player1's board", nullptr));
        txtPlayer2->setText(QCoreApplication::translate("MainWindow", "Player2's board", nullptr));
        btnExit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        btnPrev->setText(QCoreApplication::translate("MainWindow", "Prev", nullptr));
        btnNext->setText(QCoreApplication::translate("MainWindow", "Next", nullptr));
        txtReplayStatus->setText(QCoreApplication::translate("MainWindow", "Replay status", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
