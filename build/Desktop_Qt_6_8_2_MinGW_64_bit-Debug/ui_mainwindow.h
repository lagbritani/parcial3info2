/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_7;
    QVBoxLayout *verticalLayout;
    QGroupBox *groupBox;
    QHBoxLayout *horizontalLayout_9;
    QCustomPlot *graficosX;
    QGroupBox *groupBox_2;
    QHBoxLayout *horizontalLayout_10;
    QCustomPlot *graficosY;
    QGroupBox *groupBox_3;
    QHBoxLayout *horizontalLayout_11;
    QCustomPlot *graficosB;
    QHBoxLayout *horizontalLayout_8;
    QPushButton *btnGraficar;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *horizontalLayout_7;
    QFrame *line;
    QVBoxLayout *verticalLayout_6;
    QLabel *label;
    QLineEdit *timeX;
    QPushButton *btnPush;
    QVBoxLayout *verticalLayout_5;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_2;
    QLineEdit *cordX;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_3;
    QLineEdit *cordY;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_4;
    QLineEdit *Bateria;
    QFrame *line_2;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout;
    QLabel *label_6;
    QLineEdit *minimo;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_5;
    QLineEdit *maximo;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_7;
    QLineEdit *energia;
    QPushButton *Compute;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1074, 890);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName("verticalLayout_7");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName("groupBox");
        horizontalLayout_9 = new QHBoxLayout(groupBox);
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        graficosX = new QCustomPlot(groupBox);
        graficosX->setObjectName("graficosX");

        horizontalLayout_9->addWidget(graficosX);


        verticalLayout->addWidget(groupBox);

        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName("groupBox_2");
        horizontalLayout_10 = new QHBoxLayout(groupBox_2);
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        graficosY = new QCustomPlot(groupBox_2);
        graficosY->setObjectName("graficosY");

        horizontalLayout_10->addWidget(graficosY);


        verticalLayout->addWidget(groupBox_2);

        groupBox_3 = new QGroupBox(centralwidget);
        groupBox_3->setObjectName("groupBox_3");
        horizontalLayout_11 = new QHBoxLayout(groupBox_3);
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        graficosB = new QCustomPlot(groupBox_3);
        graficosB->setObjectName("graficosB");

        horizontalLayout_11->addWidget(graficosB);


        verticalLayout->addWidget(groupBox_3);


        verticalLayout_7->addLayout(verticalLayout);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        btnGraficar = new QPushButton(centralwidget);
        btnGraficar->setObjectName("btnGraficar");

        horizontalLayout_8->addWidget(btnGraficar);

        horizontalSpacer = new QSpacerItem(148, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        line = new QFrame(centralwidget);
        line->setObjectName("line");
        line->setFrameShape(QFrame::Shape::VLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout_7->addWidget(line);

        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        label = new QLabel(centralwidget);
        label->setObjectName("label");

        verticalLayout_6->addWidget(label);

        timeX = new QLineEdit(centralwidget);
        timeX->setObjectName("timeX");

        verticalLayout_6->addWidget(timeX);

        btnPush = new QPushButton(centralwidget);
        btnPush->setObjectName("btnPush");

        verticalLayout_6->addWidget(btnPush);


        horizontalLayout_7->addLayout(verticalLayout_6);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");

        horizontalLayout_4->addWidget(label_2);

        cordX = new QLineEdit(centralwidget);
        cordX->setObjectName("cordX");

        horizontalLayout_4->addWidget(cordX);


        verticalLayout_5->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");

        horizontalLayout_5->addWidget(label_3);

        cordY = new QLineEdit(centralwidget);
        cordY->setObjectName("cordY");

        horizontalLayout_5->addWidget(cordY);


        verticalLayout_5->addLayout(horizontalLayout_5);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");

        horizontalLayout_6->addWidget(label_4);

        Bateria = new QLineEdit(centralwidget);
        Bateria->setObjectName("Bateria");

        horizontalLayout_6->addWidget(Bateria);


        verticalLayout_5->addLayout(horizontalLayout_6);


        horizontalLayout_7->addLayout(verticalLayout_5);

        line_2 = new QFrame(centralwidget);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::Shape::VLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout_7->addWidget(line_2);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");

        horizontalLayout->addWidget(label_6);

        minimo = new QLineEdit(centralwidget);
        minimo->setObjectName("minimo");

        horizontalLayout->addWidget(minimo);


        verticalLayout_3->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");

        horizontalLayout_2->addWidget(label_5);

        maximo = new QLineEdit(centralwidget);
        maximo->setObjectName("maximo");

        horizontalLayout_2->addWidget(maximo);


        verticalLayout_3->addLayout(horizontalLayout_2);


        horizontalLayout_3->addLayout(verticalLayout_3);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");

        verticalLayout_2->addWidget(label_7);

        energia = new QLineEdit(centralwidget);
        energia->setObjectName("energia");

        verticalLayout_2->addWidget(energia);


        horizontalLayout_3->addLayout(verticalLayout_2);


        verticalLayout_4->addLayout(horizontalLayout_3);

        Compute = new QPushButton(centralwidget);
        Compute->setObjectName("Compute");

        verticalLayout_4->addWidget(Compute);


        horizontalLayout_7->addLayout(verticalLayout_4);


        horizontalLayout_8->addLayout(horizontalLayout_7);


        verticalLayout_7->addLayout(horizontalLayout_8);

        verticalLayout_7->setStretch(0, 1);

        gridLayout->addLayout(verticalLayout_7, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1074, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "Coordenadas X", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "Coordenadas Y", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("MainWindow", "Bateria", nullptr));
        btnGraficar->setText(QCoreApplication::translate("MainWindow", "Plot", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Time", nullptr));
        btnPush->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "X Coord", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Y Coord", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Bateria", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "t min", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "t max", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Energy", nullptr));
        Compute->setText(QCoreApplication::translate("MainWindow", "Compute", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
