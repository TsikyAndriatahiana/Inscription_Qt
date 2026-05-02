#ifndef PERSONNE_H
#define PERSONNE_H

#include<QString>

class Personne
{

    public:
        Personne();
        ~Personne();
        QString getNom();
        void setNom( QString p_nom);
        QString getPrenom();
        void setPrenom( QString p_Prenom);
        QString getNiveau();
        void setNiveau( QString p_Niveau);
        void setAge(int p_age);
        int getAge();
        void setMention( QString p_Mention);
         QString getMention();

    private:
        QString nom;
        QString prenom;
        QString niveau;
        QString mention;
        int age;

};
#endif // PERSONNE_H
