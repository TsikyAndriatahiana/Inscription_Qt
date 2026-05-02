/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionCtrl_C;
    QWidget *centralwidget;
    QTableView *tableView;
    QPushButton *pushButton_suivant;
    QPushButton *pushButton_precedent;
    QGroupBox *groupBox_2;
    QLabel *label_7;
    QLineEdit *lineEdit_supp;
    QDialogButtonBox *buttonBox_supp;
    QLabel *label_6;
    QLineEdit *lineEdit_recherche;
    QDialogButtonBox *buttonBox;
    QPushButton *pushButton_Quitter;
    QPushButton *pushButton_inscrip;
    QStackedWidget *stackedWidget_2;
    QWidget *page;
    QGroupBox *groupBox;
    QPushButton *pushButton;
    QLineEdit *lineEdit_mention;
    QLabel *label_4;
    QLineEdit *lineEdit_niveau;
    QLabel *label_3;
    QLineEdit *lineEdit_age;
    QLabel *label_5;
    QLineEdit *lineEdit_prenom;
    QLabel *label_2;
    QLineEdit *lineEdit_nom;
    QLabel *label;
    QLabel *label_8;
    QWidget *page_3;
    QStackedWidget *stackedWidget;
    QWidget *page_2;
    QLabel *label_9;
    QPushButton *pushButton_notenregistre;
    QPushButton *pushButton_enregistrer;
    QWidget *page_4;
    QMenuBar *menubar;
    QMenu *menurubrique;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(926, 706);
        MainWindow->setStyleSheet(QString::fromUtf8(""));
        actionCtrl_C = new QAction(MainWindow);
        actionCtrl_C->setObjectName(QString::fromUtf8("actionCtrl_C"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        tableView = new QTableView(centralwidget);
        tableView->setObjectName(QString::fromUtf8("tableView"));
        tableView->setGeometry(QRect(0, 320, 591, 321));
        pushButton_suivant = new QPushButton(centralwidget);
        pushButton_suivant->setObjectName(QString::fromUtf8("pushButton_suivant"));
        pushButton_suivant->setGeometry(QRect(270, 640, 88, 21));
        pushButton_precedent = new QPushButton(centralwidget);
        pushButton_precedent->setObjectName(QString::fromUtf8("pushButton_precedent"));
        pushButton_precedent->setGeometry(QRect(160, 640, 88, 21));
        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setGeometry(QRect(590, 320, 331, 231));
        label_7 = new QLabel(groupBox_2);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(10, 40, 81, 20));
        lineEdit_supp = new QLineEdit(groupBox_2);
        lineEdit_supp->setObjectName(QString::fromUtf8("lineEdit_supp"));
        lineEdit_supp->setGeometry(QRect(90, 30, 231, 31));
        buttonBox_supp = new QDialogButtonBox(groupBox_2);
        buttonBox_supp->setObjectName(QString::fromUtf8("buttonBox_supp"));
        buttonBox_supp->setGeometry(QRect(150, 70, 168, 26));
        buttonBox_supp->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        label_6 = new QLabel(groupBox_2);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(10, 130, 81, 20));
        lineEdit_recherche = new QLineEdit(groupBox_2);
        lineEdit_recherche->setObjectName(QString::fromUtf8("lineEdit_recherche"));
        lineEdit_recherche->setGeometry(QRect(90, 130, 231, 26));
        buttonBox = new QDialogButtonBox(groupBox_2);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setGeometry(QRect(150, 180, 168, 26));
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        pushButton_Quitter = new QPushButton(centralwidget);
        pushButton_Quitter->setObjectName(QString::fromUtf8("pushButton_Quitter"));
        pushButton_Quitter->setGeometry(QRect(700, 600, 88, 26));
        pushButton_inscrip = new QPushButton(centralwidget);
        pushButton_inscrip->setObjectName(QString::fromUtf8("pushButton_inscrip"));
        pushButton_inscrip->setGeometry(QRect(30, 40, 271, 61));
        stackedWidget_2 = new QStackedWidget(centralwidget);
        stackedWidget_2->setObjectName(QString::fromUtf8("stackedWidget_2"));
        stackedWidget_2->setGeometry(QRect(0, 0, 471, 321));
        stackedWidget_2->setStyleSheet(QString::fromUtf8("background-color: rgb(205, 171, 143);"));
        page = new QWidget();
        page->setObjectName(QString::fromUtf8("page"));
        groupBox = new QGroupBox(page);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(0, 0, 471, 311));
        groupBox->setStyleSheet(QString::fromUtf8("white"));
        pushButton = new QPushButton(groupBox);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(170, 230, 141, 31));
        pushButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        lineEdit_mention = new QLineEdit(groupBox);
        lineEdit_mention->setObjectName(QString::fromUtf8("lineEdit_mention"));
        lineEdit_mention->setGeometry(QRect(90, 190, 231, 31));
        lineEdit_mention->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(10, 190, 81, 31));
        lineEdit_niveau = new QLineEdit(groupBox);
        lineEdit_niveau->setObjectName(QString::fromUtf8("lineEdit_niveau"));
        lineEdit_niveau->setGeometry(QRect(90, 150, 231, 31));
        lineEdit_niveau->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(10, 150, 71, 31));
        lineEdit_age = new QLineEdit(groupBox);
        lineEdit_age->setObjectName(QString::fromUtf8("lineEdit_age"));
        lineEdit_age->setGeometry(QRect(90, 110, 231, 31));
        lineEdit_age->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(10, 110, 71, 31));
        lineEdit_prenom = new QLineEdit(groupBox);
        lineEdit_prenom->setObjectName(QString::fromUtf8("lineEdit_prenom"));
        lineEdit_prenom->setGeometry(QRect(90, 70, 231, 31));
        lineEdit_prenom->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(10, 70, 71, 31));
        lineEdit_nom = new QLineEdit(groupBox);
        lineEdit_nom->setObjectName(QString::fromUtf8("lineEdit_nom"));
        lineEdit_nom->setGeometry(QRect(90, 30, 231, 31));
        lineEdit_nom->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        label = new QLabel(groupBox);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(20, 30, 71, 31));
        label_8 = new QLabel(groupBox);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(160, 10, 161, 18));
        QFont font;
        font.setBold(true);
        label_8->setFont(font);
        stackedWidget_2->addWidget(page);
        page_3 = new QWidget();
        page_3->setObjectName(QString::fromUtf8("page_3"));
        stackedWidget_2->addWidget(page_3);
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setGeometry(QRect(380, 230, 321, 141));
        stackedWidget->setStyleSheet(QString::fromUtf8("background-color: rgb(153, 193, 241);"));
        stackedWidget->setFrameShape(QFrame::StyledPanel);
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        label_9 = new QLabel(page_2);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(40, 10, 251, 41));
        pushButton_notenregistre = new QPushButton(page_2);
        pushButton_notenregistre->setObjectName(QString::fromUtf8("pushButton_notenregistre"));
        pushButton_notenregistre->setGeometry(QRect(20, 70, 131, 31));
        pushButton_enregistrer = new QPushButton(page_2);
        pushButton_enregistrer->setObjectName(QString::fromUtf8("pushButton_enregistrer"));
        pushButton_enregistrer->setGeometry(QRect(170, 70, 131, 31));
        stackedWidget->addWidget(page_2);
        page_4 = new QWidget();
        page_4->setObjectName(QString::fromUtf8("page_4"));
        stackedWidget->addWidget(page_4);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 926, 23));
        menurubrique = new QMenu(menubar);
        menurubrique->setObjectName(QString::fromUtf8("menurubrique"));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menurubrique->menuAction());
        menurubrique->addAction(actionCtrl_C);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionCtrl_C->setText(QCoreApplication::translate("MainWindow", "Ctrl C", nullptr));
        pushButton_suivant->setText(QCoreApplication::translate("MainWindow", "suivant", nullptr));
        pushButton_precedent->setText(QCoreApplication::translate("MainWindow", "precedent", nullptr));
        groupBox_2->setTitle(QString());
        label_7->setText(QCoreApplication::translate("MainWindow", "Supprimer:", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Recherche:", nullptr));
        pushButton_Quitter->setText(QCoreApplication::translate("MainWindow", "Quit", nullptr));
        pushButton_inscrip->setText(QCoreApplication::translate("MainWindow", "INSCRIPTION", nullptr));
        groupBox->setTitle(QString());
        pushButton->setText(QCoreApplication::translate("MainWindow", "Ajouter", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Mention :", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Niveau : ", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Age : ", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Prenom :", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Nom :", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "INSCRIPTION", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "Avant de quitter veuiller repondre", nullptr));
        pushButton_notenregistre->setText(QCoreApplication::translate("MainWindow", "Ne pas Enregitrer", nullptr));
        pushButton_enregistrer->setText(QCoreApplication::translate("MainWindow", "Enregistrer", nullptr));
        menurubrique->setTitle(QCoreApplication::translate("MainWindow", "Racourci", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
