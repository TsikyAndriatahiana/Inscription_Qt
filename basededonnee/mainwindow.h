#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTableView>
#include <QStandardItemModel>
#include<QWidget>
#include"Personne.h"
#include<vector>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

struct Action
{
    QString type;
    Personne data;
    int position;
};

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void ajouter();
    void list();
    void list_recherche();
    void rechercher();
    void annuler();
    void liste_enregistrer();
    void supprimer();
    void pagesuivant();
    void pageprecedent();
    void undo();
    void enregistrer();
    void notenregistrer();
    void quitte();
    void inscription();


private:
    QVector<Personne> liste;
    QVector<Personne> recherche;
    QVector<Action> historique;
    QStandardItemModel *model;
    int pageActuelle=0;
    int elementsParPage=10;

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
