#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QGraphicsItem>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->podpis->setVisible(0);
    on_actionUkryj_triggered();
    rysunek=new QGraphicsScene;
    ui->graphicsView->setScene(rysunek);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_dodaj_clicked()
{
    ui->dane->setFont(ui->wybierz_czcionke->currentFont());
    ui->dane->append(ui->wpisz_malarza->text());
    ui->wpisz_malarza->clear();
}


void MainWindow::on_data_ur_editingFinished()
{
    ui->dane->append(ui->data_ur->date().toString());
}


void MainWindow::on_data_sm_editingFinished()
{
    ui->dane->append(ui->data_sm->date().toString());
}


void MainWindow::on_oblicz_clicked()
{
    int s=ui->data_sm->date().year();
    int u=ui->data_ur->date().year();
    ui->wiek->setText(QString::number(s-u));
}


void MainWindow::on_zapisz_clicked()
{
     QString basePath = QCoreApplication::applicationDirPath() + "/../txt/";
     QDir().mkpath(basePath);
     QString filename = basePath + "malarze.txt";
     QFile file(filename);
     if(!file.open(QFile::WriteOnly | QFile::Text))
     {
        qDebug() << " Could not open file for writing";
        return;
     }
     QTextStream out(&file);
     out<<ui->dane->toPlainText();
     file.flush();
     file.close();
}


void MainWindow::on_wyczysc2_clicked()
{
    ui->dane->clear();
}


void MainWindow::on_rysuj_clicked()
{
    QPen czarny(Qt::black);
    QColor kolor;
    switch(ui->wybierz_kolor->currentIndex())
    {
    case 0:
        kolor="red";
        break;
    case 1:
        kolor="yellow";
        break;
    case 2:
        kolor="green";
        break;
    case 3:
        kolor="blue";
        break;
    default:
        break;
    }

    QBrush pedzel(kolor);
    int p1=ui->szerokosc->text().toInt();
    int p2=ui->wysokosc->text().toInt();
    switch(ui->obiekt->currentIndex())
    {
    case 0:
        kolo=rysunek->addEllipse(p1,p1,p1,p1,czarny,pedzel);
        kolo->setFlag(QGraphicsItem::ItemIsMovable);
        break;
    case 1:
        kwadrat=rysunek->addRect(p1,p1,p1,p1,czarny,pedzel);
        kwadrat->setFlag(QGraphicsItem::ItemIsMovable);
        break;
    case 2:
        kwadrat=rysunek->addRect(p1,p2,p1,p2,czarny,pedzel);
        kwadrat->setFlag(QGraphicsItem::ItemIsMovable);
        break;
    case 3:

        kolo=rysunek->addEllipse(p1,p2,p1,p2,czarny,pedzel);
        kolo->setFlag(QGraphicsItem::ItemIsMovable);
        break;
    default:
        break;
    }
}


void MainWindow::on_wyczysc_clicked()
{
    rysunek->clear();
}


void MainWindow::on_zaznacz_podpis_clicked()
{
    ui->podpis->setVisible(1);
}


void MainWindow::on_actionWyczy_triggered()
{
    rysunek->clear();
}


void MainWindow::on_actionKopiuj_triggered()
{
    schowek->setText(ui->dane->toPlainText());
}


void MainWindow::on_actionWytnij_triggered()
{
    schowek->setText(ui->dane->toPlainText());
    ui->dane->clear();
}


void MainWindow::on_actionWklej_triggered()
{
    ui->dane->append(schowek->text());
}


void MainWindow::on_actionZapisz_i_wyjd_triggered()
{
     const QPixmap pixmap = ui->graphicsView->grab();
     QString basePath = QCoreApplication::applicationDirPath() + "/../images/";
     QDir().mkpath(basePath);
     const QString fileName(basePath + "rysunek.jpg");
     qDebug() << pixmap.save(fileName);
     QMessageBox::information(this, "Wyjście", "Zapisano plik", QMessageBox::Ok);
     close();
}


void MainWindow::on_actionWyjd_triggered()
{
    QMessageBox ostrzezenie;
    ostrzezenie.setText("Ostrzeżenie");
    ostrzezenie.setInformativeText("Czy na pewno chcesz wyjść bez zapisania pliku?");
    ostrzezenie.setStandardButtons(QMessageBox::Yes | QMessageBox::Cancel | QMessageBox::Save);
    ostrzezenie.setDefaultButton(QMessageBox::Save);
    int opcje=ostrzezenie.exec();
    switch(opcje)
    {
    case QMessageBox::Yes:
        close();
        break;
    case QMessageBox::Cancel:
        break;
    case QMessageBox::Save:
        on_actionZapisz_i_wyjd_triggered();
        break;
    default:
        break;
    }
}


void MainWindow::on_actionPoka_triggered()
{
    ui->wybierz_kolor->setVisible(1);
    ui->podpis_kolor->setVisible(1);
    ui->podpis_szerokosc->setVisible(1);
    ui->szerokosc->setVisible(1);
    ui->podpis_wysokosc->setVisible(1);
    ui->wysokosc->setVisible(1);
    ui->rysuj->setVisible(1);
    ui->wyczysc->setVisible(1);
    ui->podpis_obiekt->setVisible(1);
    ui->obiekt->setVisible(1);
}


void MainWindow::on_actionUkryj_triggered()
{
    ui->wybierz_kolor->setVisible(0);
    ui->podpis_kolor->setVisible(0);
    ui->podpis_szerokosc->setVisible(0);
    ui->szerokosc->setVisible(0);
    ui->podpis_wysokosc->setVisible(0);
    ui->wysokosc->setVisible(0);
    ui->rysuj->setVisible(0);
    ui->wyczysc->setVisible(0);
    ui->podpis_obiekt->setVisible(0);
    ui->obiekt->setVisible(0);
}


void MainWindow::on_motyw1_clicked()
{
    if(ui->motyw1->isChecked())
        setStyleSheet("background-color: qlineargradient(spread:pad, x1:0.173267, y1:0, x2:1, y2:0, stop:0.153465 rgba(184, 185, 236, 220), stop:1 rgba(255, 255, 255, 255))");
}


void MainWindow::on_motyw2_clicked()
{
    if(ui->motyw2->isChecked())
        setStyleSheet("background-color: rgb(253, 255, 224)");
}

void MainWindow::on_motyw3_clicked()
{
    if(ui->motyw3->isChecked())
        setStyleSheet("");
}

void MainWindow::on_zobacz_clicked()
{
    ui->dane->setFont(ui->wybierz_czcionke->currentFont());
    QString filename;
    switch(ui->info->currentIndex())
    {
    case 0:
    {
        filename = ":/txt/picasso.txt";
    }
        break;
    case 1:
    {
        filename = ":/txt/kahlo.txt";
    }
        break;
    case 2:
    {
        filename = ":/txt/monet.txt";
    }
        break;
    default:
        break;
    }
    QFile file(filename);
    if(!file.open(QFile::ReadOnly | QFile::Text))
    {
       qDebug() << " Could not open the file for reading";
       return;
    }
    QTextStream in(&file);
    QString myText = in.readAll();
    ui->dane->setPlainText(myText);
    file.close();
}


void MainWindow::on_actionZapisz_triggered()
{
    const QPixmap pixmap = ui->graphicsView->grab();
    QString basePath = QCoreApplication::applicationDirPath() + "/../images/";
    QDir().mkpath(basePath);
    const QString fileName = basePath + "rysunek.jpg";
    qDebug() << pixmap.save(fileName);
    QMessageBox::information(this, "Wyjście", "Zapisano plik", QMessageBox::Ok);
}

