#include"entreprise.hpp"
#include"utile.hpp"
#include"baseDeDonnees.hpp"
#include<filesystem>
#include"utile.hpp"
using namespace std;
Entreprise::Entreprise(std::string n):nom(n){};

void Entreprise::ajoutDepartement(){
    std::string n;int id;
    cout<<"Nom du departement : ";
    cin.ignore();
    getline(cin,n);
    do{
        cout<<"Id du departement : ";
        cin>>id;
    }while(!checkValideInput());
    Departement departe(n,id);
    liste_departement.push_back(departe);
    if(!filesystem::exists(getNom().c_str())){
        filesystem::create_directory(getNom().c_str());
    }
    // sauvegarderDepartement(departe,getFichierEntreprise());
}

void Entreprise::suprimerDepart(){
    std::string n;
    cout<<"Nom : ";
    cin.ignore();
    getline(cin,n);
    bool find = false;
    for(auto it = liste_departement.begin(); it != liste_departement.end(); it = next(it)){
        if(n == it->getNomDepartement()){
            liste_departement.erase(it);
            find = true;
        }
    }
    if(!find)
        cout<<"Le departement "<<n<<" n\'est pas trouve"<<endl;
    else{
        cout<<"Departement suprimer"<<endl;
        sauvegaderListDepart(liste_departement,getFichierEntreprise());
    }
}

void Entreprise::afficherUndepartemen(){
    std::string n;
    cout<<"Nom : ";
    cin.ignore();
    getline(cin,n);
    bool find = false;
    for(auto depart = liste_departement.begin(); depart != liste_departement.end(); depart = next(depart)){
        if(n == depart->getNomDepartement()){
            depart->afficher();
            find = true;
        }
    }
    if(!find)
        cout<<"Le de partement "<<n<<" n\'est pas trouve"<<endl;
}

void Entreprise::afficherToutdepartemen(){
    for(auto depart : liste_departement){
            depart.afficher();
    }
}

void Entreprise::setNom(std::string n){nom = n;}
    
std::string Entreprise::getNom(){return nom;}
std::string Entreprise::getFichierEntreprise(){return nom+"/departement.txt";}
std::string Entreprise::getFichierPresident(){return nom+"/president.txt";}
    std::string Entreprise::getFichierReceur(){return nom+"/recteur.txt";}
    std::string Entreprise::getFichierVice(){return nom+"/vice_recteur.txt";};
    std::string Entreprise::getFichierPersonnelle(){return nom+"tecnique.txt";}

void Entreprise::ajouterEmp(std::string poste){
    if(poste == "Presiden" && President.getNomPrenom() != ""){
        cout<<"Ce poste est deja accupe"<<endl;
        return;
    }
    else if(poste == "Recteur" && recteur.getNomPrenom() != ""){
        cout<<"Ce poste est deja accupe"<<endl;
        return;
    }
    else if(poste == "Vice-Recteur" && recteur.getNomPrenom() != ""){
        cout<<"Ce poste est deja accupe"<<endl;
        return;
    }
    std::string nomPrenom,telephone,adresse,dateNaissance,nationalite;
    //donnees pro
    double salaire;
    cout<<"Nom Prenom : ";
    cin.ignore();
    getline(cin,nomPrenom);
    cout<<"Adresse : ";
    cin.ignore();
    getline(cin,adresse);
    // do{
        cout<<"Numero de Telephone : ";
        cin.ignore();
        getline(cin,telephone);
    // }while(!verifierNumeroNigerInternational(telephone));
    // do{
        cout<<"Format a respecter : JJ/MM/AAAA"<<endl;
        cout<<"Date de naissance : ";
        cin.ignore();
        getline(cin,dateNaissance);
    // }while(!verifierDateNaissance(dateNaissance) || !dateNaissanceValide(dateNaissance));
    cout<<"Nationalite : ";
    cin.ignore();
    getline(cin,nationalite);
    do{
        cout<<"Salaire : ";
        cin>>salaire;
    }while(!checkValideInput() || salaire < 15000);
    Employe employe(nomPrenom,telephone,adresse,dateNaissance,nationalite,poste,0,0,salaire);
    if (poste == "President")
        President = employe;
     
    else if(poste == "Recteur")
        recteur = employe;
    else if(poste == "Vice-Recteur")
        vice_recteur = employe;
    sauvegarderEmployeModif(employe,getFichierReceur().c_str());
    
}

void Entreprise::ajoutChef(){
    std::string n;
    cout<<"Nom De partement";
    cin.ignore();
    getline(cin,n);
    for(auto &depart : liste_departement){
        if(depart.getNomDepartement() == n){
            depart.ajouterDoyChef("Chef de departement");
        }
    }
}
    void Entreprise::ajoutDoyen(){
        std::string n;
        cout<<"Nom De partement";
        cin.ignore();
        getline(cin,n);
        for(auto &depart : liste_departement){
            if(depart.getNomDepartement() == n){
                depart.ajouterDoyChef("Doyen");
            }
        }
    }
void Entreprise::ajoutEnseignant(){
    std::string n;
    cout<<"Nom De partement";
    cin.ignore();
    getline(cin,n);
    for(auto &depart : liste_departement){
        if(depart.getNomDepartement() == n){
            depart.ajouterEmployer("Enseignant");
        }
    }
}

void Entreprise::ajoutPersonnelle(std::string poste){
    std::string nomPrenom,telephone,adresse,dateNaissance,nationalite;
    //donnees pro
    double salaire;
    cout<<"Nom Prenom : ";
    cin.ignore();
    getline(cin,nomPrenom);
    cout<<"Adresse : ";
    cin.ignore();
    getline(cin,adresse);
    // do{
        cout<<"Numero de Telephone : ";
        cin.ignore();
        getline(cin,telephone);
    // }while(!verifierNumeroNigerInternational(telephone));
    // do{
        cout<<"Format a respecter : JJ/MM/AAAA"<<endl;
        cout<<"Date de naissance : ";
        cin.ignore();
        getline(cin,dateNaissance);
    // }while(!verifierDateNaissance(dateNaissance) || !dateNaissanceValide(dateNaissance));
    cout<<"Nationalite : ";
    cin.ignore();
    getline(cin,nationalite);
    do{
        cout<<"Salaire : ";
        cin>>salaire;
    }while(!checkValideInput() || salaire < 15000);
    if(poste == "Enseignant"){
        int num = 0;
        num = numDuDernierEmploye(getFichierPersonnelle().c_str());
        if(num != 0) num++;
        Employe employe(nomPrenom,telephone,adresse,dateNaissance,nationalite,poste,0,num,salaire);
        liste_personnelle.push_back(employe);
        sauvegarderEmploye(employe,getFichierPersonnelle().c_str());
        cout<<"L\'employe a le matricule : "<<employe.getMat()<<endl;
    }
}

void affiche(Employe emp){
    cout<<"|-----------------Donnees Personnelles--------------------|"<<endl;
    cout<<"| Nom Prenom : "<<emp.getNomPrenom()<<endl;
    cout<<"| Telephone : "<<emp.getTel()<<endl;
    cout<<"| Adresse : "<<emp.getAdresse()<<endl;
    cout<<"| Date de naissance : "<<emp.getDateNaissance()<<endl;
    cout<<"| Nationalite : "<<emp.getNationalite()<<endl;
    cout<<"| Age : "<<calculerAge(emp.getDateNaissance())<<" ans "<<endl;
    cout<<"|                 Donnees Professionnelles                |"<<endl;
    cout<<"| Poste : "<<emp.getPoste()<<endl;
    cout<<"| Departement : "<<emp.getDepartement()<<endl;
    cout<<"| Salaire : "<<emp.getSalaire()<<endl;
    cout<<"| Matricule : "<<emp.getMat()<<endl;
    cout<<"|---------------------------------------------------------|"<<endl;
}

void Entreprise::afficherEmp(std::string poste){
    if(poste == "Pressident")
        affiche(President);
    else if(poste == "Recteur")
        affiche(recteur);
    else if(poste == "Vice-Recteur")
        affiche(vice_recteur);
}
