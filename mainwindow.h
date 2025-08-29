#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QtCore>
#include <QtGui>
#include <QGraphicsScene>
#include <QClipboard>
#include <QGuiApplication>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_dodaj_clicked();

    void on_data_ur_editingFinished();

    void on_data_sm_editingFinished();

    void on_oblicz_clicked();

    void on_zapisz_clicked();

    void on_wyczysc2_clicked();

    void on_rysuj_clicked();

    void on_wyczysc_clicked();

    void on_zaznacz_podpis_clicked();

    void on_actionWyczy_triggered();

    void on_actionKopiuj_triggered();

    void on_actionWytnij_triggered();

    void on_actionWklej_triggered();

    void on_actionZapisz_i_wyjd_triggered();

    void on_actionWyjd_triggered();

    void on_actionPoka_triggered();

    void on_actionUkryj_triggered();

    void on_motyw1_clicked();

    void on_motyw2_clicked();

    void on_motyw3_clicked();

    void on_zobacz_clicked();

    void on_actionZapisz_triggered();

private:
    Ui::MainWindow *ui;
    QClipboard *schowek=QGuiApplication::clipboard();
    QGraphicsScene *rysunek;
    QGraphicsEllipseItem *kolo;
    QGraphicsRectItem *kwadrat;
};
#endif // MAINWINDOW_H
