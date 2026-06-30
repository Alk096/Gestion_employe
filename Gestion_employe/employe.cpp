#include"employe.hpp"
#include "utile.hpp"
using namespace std;
Employe::Employe(std::string np,std::string tel,std::string adr,std::string date,std::string natio,std::string post,int depart,int num,double sal):
    nomPrenom(np),telephone(tel),adresse(adr),dateNaissance(date),nationalite(natio),poste(post),departement(depart),salaire(sal){
        matricule = genererMatricule(depart,num);
        age = calculerAge(dateNaissance);
}

void Employe::setNomPrenom(std::string nouveauNom){nomPrenom = nouveauNom;}
void Employe::setTel(std::string nouveauTel){telephone = nouveauTel;}
void Employe::setAdresse(std::string nouvelleAdresse){adresse = nouvelleAdresse;}
void Employe::setDateNaissance(std::string nouvelleDate){dateNaissance = nouvelleDate;age = calculerAge(dateNaissance);}
void Employe::setNationalite(std::string nouvelleNationalite){nationalite = nouvelleNationalite;}

void Employe::setPoste(std::string nouveauPoste){poste = nouveauPoste;}
void Employe::setDepartement(int nouveauDepartement){departement = nouveauDepartement;}
void Employe::setSalaire(double nouveauSalaire){salaire = nouveauSalaire;}
void Employe::augmentation(double s){salaire+=s;}
void Employe::diminution(double s){salaire-=s;}

std::string Employe::getNomPrenom() const {return nomPrenom;}
std::string Employe::getTel() const {return telephone;}
std::string Employe::getAdresse() const {return adresse;}
std::string Employe::getDateNaissance() const {return dateNaissance;}
std::string Employe::getNationalite() const {return nationalite;}

std::string Employe::getPoste() const {return poste;}
int Employe::getDepartement() const {return departement;}
int Employe::getSalaire() const {return salaire;}
int Employe::getMat() const {return matricule;}

void Employe::afficher(){
    cout<<"|-----------------Donnees Personnelles--------------------|"<<endl;
    cout<<"| Nom Prenom : "<<getNomPrenom()<<endl;
    cout<<"| Telephone : "<<getTel()<<endl;
    cout<<"| Adresse : "<<getAdresse()<<endl;
    cout<<"| Date de naissance : "<<getDateNaissance()<<endl;
    cout<<"| Nationalite : "<<getNationalite()<<endl;
    cout<<"| Age : "<<calculerAge(dateNaissance)<<" ans "<<endl;
    cout<<"|                 Donnees Professionnelles                |"<<endl;
    cout<<"| Poste : "<<getPoste()<<endl;
    cout<<"| Departement : "<<getDepartement()<<endl;
    cout<<"| Salaire : "<<getSalaire()<<endl;
    cout<<"| Matricule : "<<getMat()<<endl;
    cout<<"|---------------------------------------------------------|"<<endl;
}