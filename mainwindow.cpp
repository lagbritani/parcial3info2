#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "muParser.h"

#include <QMessageBox>







MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);


    connect(ui->btnGraficar,SIGNAL(clicked()), this, SLOT(plotGraficar()));
    connect(ui->btnPush,SIGNAL(clicked()), this, SLOT(agregarCoordenadas()));
    connect(ui->Compute,SIGNAL(clicked()), this, SLOT(Integral()));



}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::Mensajes(QString Msj)
{
    QMessageBox msgBox;
    msgBox.setText(Msj);
    msgBox.setWindowTitle("Resultado del Calculo");
    msgBox.exec();
}
void MainWindow::agregarCoordenadas()
{
    cantElem = cantElem+1;
    x.append(ui->cordX->text().toDouble());
    y.append(ui->cordY->text().toDouble());
    bateria.append(ui->Bateria->text().toDouble());
    tiempo.append(ui->timeX->text().toDouble());

    // agregamos el elemento y graficamos nuevamente
    ui->graficosX->clearGraphs();
    ui->graficosY->clearGraphs();
    ui->graficosB->clearGraphs();

    double minX=0, maxX=0, minY=0, maxY=0, minT=0, maxT=0, minB=0, maxB=0;

    minimosMaximos(tiempo, minT, maxT, cantElem);

    minimosMaximos(x, minX, maxX, cantElem); // minimo y maximo de cada coordenada
    QColor colorLinea1(100,125,25);
    GeneraGraficos( tiempo,x, colorLinea1, ui->graficosX->graphCount(),minT,maxT,minX,maxX, false);

    minimosMaximos(y, minY, maxY, cantElem);
    QColor colorLinea2(255,25,25);
    GeneraGraficosY( tiempo,y, colorLinea2, ui->graficosY->graphCount(),minT,maxT,minY,maxY, false);

    minimosMaximos(bateria, minB, maxB, cantElem);
    QColor colorLinea3(15,15,25);
    GeneraGraficosB(tiempo, bateria, colorLinea3, ui->graficosB->graphCount(),minT,maxT,minX,maxX, false);


}
void MainWindow::plotGraficar()
{

    ui->graficosX->clearGraphs();
    ui->graficosY->clearGraphs();
    ui->graficosB->clearGraphs();
   // leemos el archivo y llanamos los vetores x,y,bateria,tiempo, calculamos los elemetos
    LeerArchivosBinarios("C:/Users/LAG/Desktop/Parcial27112025/Parcial3/registro_dron.dat",  x, y, bateria, tiempo, cantElem );
    Mensajes("Lectura de archivo");
   // graficamos

    double minX=0, maxX=0, minY=0, maxY=0, minT=0, maxT=0, minB=0, maxB=0;

    minimosMaximos(tiempo, minT, maxT, cantElem);


    minimosMaximos(x, minX, maxX, cantElem); // minimo y maximo de cada coordenada
    QColor colorLinea1(100,125,25);
    GeneraGraficos( tiempo,x, colorLinea1, ui->graficosX->graphCount(),minT,maxT,minX,maxX, false);


    minimosMaximos(y, minY, maxY, cantElem);
    QColor colorLinea2(255,25,25);
    GeneraGraficosY( tiempo,y, colorLinea2, ui->graficosY->graphCount(),minT,maxT,minY,maxY, false);

    minimosMaximos(bateria, minB, maxB, cantElem);
    QColor colorLinea3(15,15,25);
    GeneraGraficosB(tiempo, bateria, colorLinea3, ui->graficosB->graphCount(),minT,maxT,minX,maxX, false);




}

void MainWindow::minimosMaximos(QVector<double> XX, double &Min, double &Max, int cant)
{
    double auxMax;
    double auxMin;
    for(int j = 0; j< cant; j++)
    {
        if(j==0)
        {
            auxMax = XX[j];
            auxMin = XX[j];
        }
        if( auxMax < XX[j])
            auxMax = XX[j];

        if( auxMin > XX[j])
            auxMin = XX[j];
    }
}



void MainWindow::LeerArchivosBinarios(QString archivoLeer, QVector<double>& XX, QVector<double>& YY,
                                      QVector<double>& bateria, QVector<double>& tiempo,  int& cantElem )
{

    QByteArray byteArray = archivoLeer.toUtf8(); // convertimos de QString a Char *


    FILE* archivo;
    const char* nombreArchivo = byteArray.data(); //"datos.bin";
    double tamanoTotal;
    int numRegistros;


    archivo = fopen(nombreArchivo, "rb");     // Abrir el archivo en modo lectura binaria

    // Verificar si el archivo se abrió correctamente
    if (archivo == NULL) {
        Mensajes( "Error al abrir el archivo." );
        return ;
    }

    fseek(archivo, 0, SEEK_END);  //  Mover el puntero al final del archivo
    tamanoTotal = ftell(archivo); //  Obtener el tamaño total del archivo

    // Calcular el número de registros
    if (sizeof(double) > 0) {
        numRegistros = tamanoTotal / sizeof(double);
    } else {
        numRegistros = 0;  // Evitar división por cero si la estructura es de tamaño cero
    }

    cantElem = numRegistros / 4;  // dividimos en 4 la cantidad de registros para obtener la cantidad de elmentos por cada valor

    fseek(archivo, 0, SEEK_SET);  //  Mover el puntero al inicio del archivo para futuras lecturas



    XX.resize(cantElem); // dimensionamos el vector
    YY.resize(cantElem); // dimensionamos el vector
    tiempo.resize(cantElem);
    bateria.resize(cantElem);

    for(int ii=0; ii < cantElem; ii++)
    {
        float val1;
        fread(&val1, sizeof(float), 1, archivo);
        XX[ii] =static_cast<double>(val1); // convierte  float a double

        float val2;
        fread(&val2, sizeof(float), 1, archivo);
        YY[ii] =static_cast<double>(val2);

        float val3;
        fread(&val3, sizeof(float), 1, archivo);
        tiempo[ii] =static_cast<double>(val3);

        float val4;
        fread(&val4, sizeof(float), 1, archivo);
        bateria[ii] =static_cast<double>(val4);


    }

    fclose(archivo); //  Cerrar el archivo
     return ;

}


void MainWindow::GeneraGraficos(QVector<double> A, QVector<double> B, QColor Col, int NumGrafico, double limXmin, double limXmax,
                                double limYmin, double limYmax, bool pintar)
{
    ui->graficosX->addGraph();

    ui->graficosX->graph(NumGrafico)->setData(A, B);
    ui->graficosX->graph(NumGrafico)->rescaleAxes();

    // para pintar la linea
    QPen pen(Col);
    pen.setWidth(2); // grosor de la linea
    ui->graficosX->graph(NumGrafico)->setPen(pen);

    // ui->graficos->graph()->setScatterStyle(QCPScatterStyle(QCPScatterStyle::ssCircle, 10));

    if (pintar)
        ui->graficosX->graph(NumGrafico)->setBrush(QBrush(QColor(5, 100, 25, 90)));  // pinta todo el area

    ui->graficosX->yAxis->setRange(limYmin,limYmax);
    ui->graficosX->xAxis->setRange(limXmin,limXmax);

    ui->graficosX->replot();

}


void MainWindow::GeneraGraficosY(QVector<double> A, QVector<double> B, QColor Col, int NumGrafico, double limXmin, double limXmax,
                                double limYmin, double limYmax, bool pintar)
{
    ui->graficosY->addGraph();

    ui->graficosY->graph(NumGrafico)->setData(A, B);
    ui->graficosY->graph(NumGrafico)->rescaleAxes();

    // para pintar la linea
    QPen pen(Col);
    pen.setWidth(2); // grosor de la linea
    ui->graficosY->graph(NumGrafico)->setPen(pen);

    // ui->graficos->graph()->setScatterStyle(QCPScatterStyle(QCPScatterStyle::ssCircle, 10));

    if (pintar)
        ui->graficosY->graph(NumGrafico)->setBrush(QBrush(QColor(5, 100, 25, 90)));  // pinta todo el area

    ui->graficosY->yAxis->setRange(limYmin,limYmax);
    ui->graficosY->xAxis->setRange(limXmin,limXmax);

    ui->graficosY->replot();

}

void MainWindow::GeneraGraficosB(QVector<double> A, QVector<double> B, QColor Col, int NumGrafico, double limXmin, double limXmax,
                                double limYmin, double limYmax, bool pintar)
{
    ui->graficosB->addGraph();

    ui->graficosB->graph(NumGrafico)->setData(A, B);
    ui->graficosB->graph(NumGrafico)->rescaleAxes();

    // para pintar la linea
    QPen pen(Col);
    pen.setWidth(2); // grosor de la linea
    ui->graficosB->graph(NumGrafico)->setPen(pen);

    // ui->graficos->graph()->setScatterStyle(QCPScatterStyle(QCPScatterStyle::ssCircle, 10));

    if (pintar)
        ui->graficosB->graph(NumGrafico)->setBrush(QBrush(QColor(5, 100, 25, 90)));  // pinta todo el area

    ui->graficosB->yAxis->setRange(limYmin,limYmax);
    ui->graficosB->xAxis->setRange(limXmin,limXmax);

    ui->graficosB->replot();

}


void MainWindow::Integral()
{
    double inicio = ui->minimo->text().toDouble();
    double fin= ui->maximo->text().toDouble();

    MetodoAreaXrectangulo(cantElem, tiempo, bateria, inicio, fin);

}


double MainWindow::MetodoAreaXrectangulo(int N, QVector<double> x, QVector<double> y, double inicio, double fin )
{

    double distancia;

    double area_trap = 0.0;
    for(int i=0; i<(N-1); i++)
    {
        if(y[i] >= inicio && y[i+1] <= fin)
        {
            distancia = y[i+1] - y[i];

            area_trap+= (distancia/2.0)*(y[i]+y[i]) ;
        }
    }

    ui->energia -> setText(QString::number(area_trap));  //muestra el resultado en el cuadro

    return 0;
}
