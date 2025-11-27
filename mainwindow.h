#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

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

    QVector<double> x;
    QVector<double> y;
    QVector<double> bateria;
    QVector<double> tiempo;
    int cantElem;



    void Mensajes(QString Msj);

    void LeerArchivosBinarios(QString archivoLeer, QVector<double> &XX, QVector<double> &YY, QVector<double> &bateria,
                              QVector<double> &tiempo, int &cantElem);

    void GeneraGraficos(QVector<double> A, QVector<double> B, QColor Col, int NumGrafico, double limXmin, double limXmax, double limYmin, double limYmax, bool pintar);
    void GeneraGraficosY(QVector<double> A, QVector<double> B, QColor Col, int NumGrafico, double limXmin, double limXmax, double limYmin, double limYmax, bool pintar);
    void GeneraGraficosB(QVector<double> A, QVector<double> B, QColor Col, int NumGrafico, double limXmin, double limXmax, double limYmin, double limYmax, bool pintar);

    void minimosMaximos(QVector<double> XX, double &Min, double &Max, int cantElem);

    double MetodoAreaXrectangulo(int N, QVector<double> x, QVector<double> y, double inicio, double fin);


public slots:
    void plotGraficar();
    void Integral();
    void agregarCoordenadas();


private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
