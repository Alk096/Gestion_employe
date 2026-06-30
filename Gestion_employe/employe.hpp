#ifndef __EMP__
#define __EMP__
#include<iostream>
class Employe
{
private:
    // donnees perso
    std::string nomPrenom;
    std::string telephone;
    std::string adresse;
    std::string dateNaissance;
    std::string nationalite;
    int age;
    //donnees pro
    std::string poste;
    int departement;
    double salaire;
    int matricule;
public:
    Employe() = default;
    Employe(std::string np,std::string tel,std::string adr,std::string date,std::string natio,std::string post,int depart,int num,double sal);

    void setNomPrenom(std::string nouveauNom);
    void setTel(std::string nouveauTel);
    void setAdresse(std::string nouvelleAdresse);
    void setDateNaissance(std::string nouvelleDate);
    void setNationalite(std::string nouvelleNationalite);

    void setPoste(std::string nouveauPoste);
    void setDepartement(int nouveauDepartement);
    void setSalaire(double nouveauSalaire);
    void augmentation(double s);
    void diminution(double s);

    std::string getNomPrenom() const;
    std::string getTel() const;
    std::string getAdresse() const;
    std::string getDateNaissance() const;
    std::string getNationalite() const;

    std::string getPoste() const;
    int getDepartement() const;
    int getSalaire() const;
    int getMat() const;

    void afficher();
};


#endif  /*__EMP__*/