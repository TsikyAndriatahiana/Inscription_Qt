#include "mainwindow.h"
#include "Personne.h"
#include "./ui_mainwindow.h"
#include<QTableWidget>
#include <QFile>
#include<QTextStream>
#include<QStandardItem>
#include<QStandardItemModel>
#include<QVector>
#include <QDir>
#include<QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->liste_enregistrer();
    ui->stackedWidget->hide();
    ui->stackedWidget_2->hide();
    connect(ui->pushButton,SIGNAL(clicked()),this, SLOT(ajouter()));
    connect(ui->buttonBox,&QDialogButtonBox::accepted,this, &MainWindow::rechercher);
    connect(ui->buttonBox,&QDialogButtonBox::rejected,this, &MainWindow::annuler);
    connect(ui->pushButton_suivant,SIGNAL(clicked()),this,SLOT(pagesuivant()));
    connect(ui->pushButton_precedent,SIGNAL(clicked()),this,SLOT(pageprecedent()));
    connect(ui->buttonBox_supp,&QDialogButtonBox::accepted,this, &MainWindow::supprimer);
    connect(ui->buttonBox_supp,&QDialogButtonBox::rejected,this, &MainWindow::annuler);
    connect(ui->actionCtrl_C,&QAction::triggered,this,&MainWindow::undo);
    connect(ui->pushButton_Quitter,SIGNAL(clicked()),this, SLOT(quitte()));
    connect(ui->pushButton_enregistrer,SIGNAL(clicked()),this,SLOT(enregistrer()));
    connect(ui->pushButton_notenregistre,SIGNAL(clicked()),this,SLOT(notenregistrer()));
    connect(ui->pushButton_inscrip,SIGNAL(clicked()),this,SLOT(inscription()));


}
MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::liste_enregistrer()
{

     Personne p;
     QFile file("fichier.txt");
    //qDebug() << file.exists();
    //qDebug() << QDir::currentPath();

    if(file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QTextStream in(&file);
        liste.clear();
        while(!in.atEnd())
        {
            QString ligne = in.readLine();
             //qDebug() << ligne;

            QStringList champs= ligne.split(":");
            if(champs.size() == 5)
            {
                p.setNom(champs[0]);
                p.setPrenom(champs[1]);
                p.setAge(champs[2].toInt());
                p.setNiveau(champs[3]);
                p.setMention(champs[4]);

                liste.push_back(p);
            }
        }
        file.close();
    }
     list();
}
void MainWindow::ajouter()
{
    Personne p;

    p.setNom(ui->lineEdit_nom->text());
    p.setPrenom(ui->lineEdit_prenom->text());
    p.setAge(ui->lineEdit_age->text().toInt());
    p.setNiveau(ui->lineEdit_niveau->text());
    p.setMention(ui->lineEdit_mention->text());

    liste.push_back(p);

    list();

    Action a;
    a.type="ajout";
    a.data=p;
    a.position=liste.size()-1;

    historique.push_back(a);
    ui->lineEdit_nom->clear();
    ui->lineEdit_prenom->clear();
    ui->lineEdit_age->clear();
    ui->lineEdit_niveau->clear();
    ui->lineEdit_mention->clear();
}
void MainWindow::list()
{
    int i;
    model=new QStandardItemModel(liste.size(),5,this);
    model->clear();
    model-> setHorizontalHeaderLabels({"Nom","Prenom","Age","Niveau","Mention"});
    int debut=pageActuelle*elementsParPage;
    int fin= qMin(debut + elementsParPage,liste.size());
    for(i=debut;i<fin;i++)
    {

        model->setItem(i-debut,0,new QStandardItem(liste[i].getNom()));
        model->setItem(i-debut,1,new QStandardItem(liste[i].getPrenom()));
        model->setItem(i-debut,2,new QStandardItem(QString::number(liste[i].getAge())));
        model->setItem(i-debut,3,new QStandardItem(liste[i].getNiveau()));
        model->setItem(i-debut,4,new QStandardItem(liste[i].getMention()));
    }

     ui-> tableView->setModel(model);

}
void MainWindow::list_recherche()
{
    model=new QStandardItemModel(recherche.size(),5,this);
    int i;

    for(i=0;i<recherche.size();i++)
    {
        model-> setHorizontalHeaderLabels({"Nom","Prenom","Age","Niveau","Mention"});
        model->setItem(i,0,new QStandardItem(recherche[i].getNom()));
        model->setItem(i,1,new QStandardItem(recherche[i].getPrenom()));
        model->setItem(i,2,new QStandardItem(QString::number(recherche[i].getAge())));
        model->setItem(i,3,new QStandardItem(recherche[i].getNiveau()));
        model->setItem(i,4,new QStandardItem(recherche[i].getMention()));

    }

    ui-> tableView->setModel(model);

}
void MainWindow::rechercher()
{

   QString someone=ui->lineEdit_recherche->text();
    Personne p;

   QVector<Personne>::iterator it = liste.begin();
    recherche.clear();
        for(;it != liste.end(); ++ it)
    {
        if(it->getNom() == someone || it->getPrenom() == someone || it->getNiveau() == someone || it->getMention() == someone || it->getAge() == someone)
        {
            p.setNom(it->getNom());
            p.setPrenom(it->getPrenom());
            p.setNiveau(it->getNiveau());
            p.setAge(it->getAge());
            p.setNiveau(it->getMention());

            /*recherche.push_back(p);
            Action a;
            a.type="recherche";
            a.data=p;
            a.position=it-recherche.begin();

            historique.push_back(a);*/
        }
    }

    list_recherche();
}
void MainWindow::annuler()
{
    list();
}
void MainWindow::pagesuivant()
{
    if((pageActuelle+1)*elementsParPage < liste.size())
    {
        pageActuelle++;
        list();
    }
}

void MainWindow::pageprecedent()
{
    if((pageActuelle+1)*elementsParPage > 0)
    {
        pageActuelle--;
        list();
    }
}
void MainWindow::supprimer()
{
    QString people=ui->lineEdit_supp->text();

    QVector<Personne>::iterator it = liste.begin();
    for(;it != liste.end(); ++it)
    {
        if(it->getNom()==people || it->getPrenom()==people || it->getNiveau()==people || it->getMention()==people || it->getAge()==people)
        {
            Action a;
            a.type="suppression";
            a.data=*it;
            a.position=it-liste.begin();
            historique.push_back(a);

            liste.erase(it);
            break;
        }
    }
    list();
}
void MainWindow::undo()
{
    if(historique.isEmpty())
    {
        return ;
    }

    Action a = historique.last();
    historique.removeLast();

    if(a.type=="ajout")
    {
        liste.remove(a.position);
        list();
    }
    else if(a.type=="suppression")
    {
        liste.insert(a.position,a.data);
        list();
    }
}
void MainWindow::quitte()
{
    ui->stackedWidget->show();
}
void MainWindow::inscription()
{
    ui->stackedWidget_2->show();
}
void MainWindow::enregistrer()
{

    QFile file("fichier.txt");
    int i;

    if(file.open(QIODevice::WriteOnly | QIODevice::Text))
    {
        QTextStream out(&file);
        qDebug() << liste.size();
        for(i=0;i<liste.size();i++)
        {
            out<< liste[i].getNom() <<":"<< liste[i].getPrenom()<<":"<< liste[i].getAge()<<":"<< liste[i].getNiveau()<<":"<< liste[i].getMention()<<"\n";
        }

        file.close();
        this->close();
    }
}
void MainWindow::notenregistrer()
{
    this->close();
}
