#include"baseDeDonnees.hpp"
#include<fstream>
#include"utile.hpp"
using namespace std;
void sauvegarderEmploye(Employe employe,string nomFichier){
    ofstream fichier(nomFichier.c_str(),ios::app);
    fichier<<employe.getMat()<<" "<<employe.getNomPrenom()<<","
        <<employe.getAdresse()<<","<<employe.getTel()<<","
        <<employe.getDateNaissance()<<","<<employe.getNationalite()<<","
        <<employe.getPoste()<<","<<employe.getDepartement()<<" "
        <<employe.getSalaire()<<endl;
}

void sauvegarderEmployeModif(Employe employe,std::string nomFichier){
    ofstream fichier(nomFichier.c_str());
    fichier<<employe.getMat()<<" "<<employe.getNomPrenom()<<","
        <<employe.getAdresse()<<","<<employe.getTel()<<","
        <<employe.getDateNaissance()<<","<<employe.getNationalite()<<","
        <<employe.getPoste()<<","<<employe.getDepartement()<<" "
        <<employe.getSalaire()<<endl;
}

void sauvegarderListEnseignant(std::list <Employe> listeEmploye,std::string nomFichier){
    for(const auto emp : listeEmploye){
        sauvegarderEmploye(emp,nomFichier);
    }
}
int numDuDernierEmploye(std::string nomFichier){
    std::string nomPrenom,telephone,adresse,dateNaissance,nationalite;
    //donnees pro
    int mat = 0,departement;
    double salaire;
    std::string poste;
    std::ifstream fichier(nomFichier.c_str());
    while(fichier>>mat){
        fichier.ignore();
        getline(fichier,nomPrenom,',');
        getline(fichier,adresse,',');
        getline(fichier,telephone,',');
        getline(fichier,dateNaissance,',');
        getline(fichier,nationalite,',');
        getline(fichier,poste,',');
        fichier>>departement;
        fichier.ignore();
        fichier>>salaire;
        fichier.ignore();
    }
    Employe employe(nomPrenom,telephone,adresse,dateNaissance,nationalite,poste,departement,recupererNum(mat),salaire);
    return recupererNum(employe.getMat());
}

void chargerEnseignat(Departement &departe){
    std::ifstream fichier(departe.getFichierEnseignants().c_str());
    std::string nomPrenom,telephone,adresse,dateNaissance,nationalite;
    //donnees pro
    int mat,departement;
    double salaire;
    std::string poste;
    while(fichier>>mat){
        fichier.ignore();
        getline(fichier,nomPrenom,',');
        getline(fichier,adresse,',');
        getline(fichier,telephone,',');
        getline(fichier,dateNaissance,',');
        getline(fichier,nationalite,',');
        getline(fichier,poste,',');
        fichier>>departement;
        fichier.ignore();
        fichier>>salaire;
        fichier.ignore();
        Employe employe(nomPrenom,telephone,adresse,dateNaissance,nationalite,poste,departement,recupererNum(mat),salaire);
        departe.enseignantDepuiFichier(employe);
    }
}

Employe chargerD(Departement &departe){
    std::ifstream fichier(departe.getFichierDoyen().c_str());
    std::string nomPrenom,telephone,adresse,dateNaissance,nationalite;
    //donnees pro
    int mat,departement;
    double salaire;
    std::string poste;
    while(fichier>>mat){
        fichier.ignore();
        getline(fichier,nomPrenom,',');
        getline(fichier,adresse,',');
        getline(fichier,telephone,',');
        getline(fichier,dateNaissance,',');
        getline(fichier,nationalite,',');
        getline(fichier,poste,',');
        fichier>>departement;
        fichier.ignore();
        fichier>>salaire;
        fichier.ignore();
    }
    Employe employe(nomPrenom,telephone,adresse,dateNaissance,nationalite,poste,departement,recupererNum(mat),salaire);
    return employe;
}

void chargerDoyen(Departement &departe){
    departe.doyenDepuiFichier(chargerD(departe));
}

Employe chargerC(Departement &departe){
    std::ifstream fichier(departe.getFichierCheDepartement().c_str());
    std::string nomPrenom,telephone,adresse,dateNaissance,nationalite;
    //donnees pro
    int mat,departement;
    double salaire;
    std::string poste;
    while(fichier>>mat){
        fichier.ignore();
        getline(fichier,nomPrenom,',');
        getline(fichier,adresse,',');
        getline(fichier,telephone,',');
        getline(fichier,dateNaissance,',');
        getline(fichier,nationalite,',');
        getline(fichier,poste,',');
        fichier>>departement;
        fichier.ignore();
        fichier>>salaire;
        fichier.ignore();
    }
    Employe employe(nomPrenom,telephone,adresse,dateNaissance,nationalite,poste,departement,recupererNum(mat),salaire);
    return employe;
}

void chargerChef(Departement &departe){
    departe.chefDepuiFichier(chargerC(departe));
}

void sauvegarderDepartement(Departement departement,std::string nomFichier){
    ofstream fichier(nomFichier.c_str(),ios::app);
    fichier<<departement.getNomDepartement()<<","<<departement.getIdDepartement()<<"\n";
}

void sauvegaderListDepart(std::list<Departement> departement,std::string nomFichier){
    for(auto depart : departement){
        sauvegaderListDepart(departement,nomFichier);
    }
}