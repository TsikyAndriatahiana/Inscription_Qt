#include "Personne.h"

using namespace std;
Personne::Personne()
{

}

Personne::~Personne()
{
}
void Personne::setNom(QString p_nom)
{
    nom=p_nom;
}
QString Personne::getNom()
{
    return nom;
}
void Personne::setPrenom(QString p_Prenom)
{
    prenom=p_Prenom;
}
QString Personne::getPrenom()
{
    return prenom;
}
void Personne::setNiveau(QString p_Niveau)
{
    niveau=p_Niveau;
}
QString Personne::getNiveau()
{
    return niveau;
}
void Personne::setAge(int p_age)
{
    age=p_age;
}
int Personne::getAge()
{
    return age;
}
void Personne::setMention(QString p_Mention)
{
    mention=p_Mention;
}
QString Personne::getMention()
{
    return mention;
}

