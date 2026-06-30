#include"departement.hpp"
#include<iostream>
#include<filesystem>
#include"utile.hpp"
#include"baseDeDonnees.hpp"
#include"menu.hpp"
using namespace std;

Departement::Departement(std::string nomDepart,int IdDepart):nomDepartement(nomDepart),Id(IdDepart){}

std::string Departement::getNomDepartement() const {return nomDepartement;}
int Departement::getIdDepartement() const {return Id;}
std::string Departement::getFichierEnseignants() const {return nomDepartement+"/enseignants.txt";}
std::string Departement::getFichierDoyen() const {return nomDepartement+"/doyen.txt";}
std::string Departement::getFichierCheDepartement() const {return nomDepartement+"/chef_departement.txt";};


void Departement::setNomDepartement(std::string nouveauNom){nomDepartement = nouveauNom;}
void Departement::setIdDepartement(int nouveauId){Id = nouveauId;}

void Departement::enseignantDepuiFichier(Employe emp){enseignants.push_back(emp);};
void Departement::doyenDepuiFichier(Employe emp){doyen = emp;}
void Departement::chefDepuiFichier(Employe emp){chef_depart = emp;}

void Departement::ajouterEmployer(std::string poste){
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
        if(!filesystem::exists(getNomDepartement().c_str())){
            filesystem::create_directory(getNomDepartement().c_str());
        }
        int num = 0;
        num = numDuDernierEmploye(getFichierEnseignants().c_str());
        if(num != 0) num++;
        Employe employe(nomPrenom,telephone,adresse,dateNaissance,nationalite,poste,getIdDepartement(),num,salaire);
        enseignants.push_back(employe);
        sauvegarderEmploye(employe,getFichierEnseignants().c_str());
        cout<<"L\'employe a le matricule : "<<employe.getMat()<<endl;
    }
}

void Departement::ajouterDoyChef(std::string poste){
    if(poste == "Doyen" && doyen.getNomPrenom() != ""){
        cout<<"Ce poste est deja accupe"<<endl;
        return;
    }
    if(poste == "Chef de departement" && chef_depart.getNomPrenom() != ""){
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
    if (poste == "Doyen"){
        if(!filesystem::exists(getNomDepartement().c_str())){
            filesystem::create_directory(getNomDepartement().c_str());
        }
        int num = 0;
        num = numDuDernierEmploye(getFichierEnseignants().c_str());
        if(num != 0) num++;
        Employe employe(nomPrenom,telephone,adresse,dateNaissance,nationalite,poste,getIdDepartement(),num,salaire);
        doyen = employe;
        sauvegarderEmployeModif(doyen,getFichierDoyen().c_str());
        cout<<"L\'employe a le matricule : "<<employe.getMat()<<endl;
    }
    else if(poste == "Chef de departement"){
        if(!filesystem::exists(getNomDepartement().c_str())){
            filesystem::create_directory(getNomDepartement().c_str());
        }
        int num = 0;
        num = numDuDernierEmploye(getFichierEnseignants().c_str());
        if(num != 0) num++;
        Employe employe(nomPrenom,telephone,adresse,dateNaissance,nationalite,poste,getIdDepartement(),num,salaire);
        chef_depart = employe;
        sauvegarderEmployeModif(chef_depart,getFichierCheDepartement().c_str());
        cout<<"L\'employe a le matricule : "<<employe.getMat()<<endl;
    }
}

void Departement::afficherEnseignats() const{
    for(auto enseignant : enseignants){
        enseignant.afficher();
    }
}

void afficherUnEmp(Employe emp){
    if(emp.getNomPrenom() != "")
        emp.afficher();
    else
        cout<<"Accun employer n'a ete trouve a ce poste"<<endl;
}

void Departement::afficherToutEmployer() const{
    cout<<"|-----------------------***Doyen***-----------------------|"<<endl;
    afficherUnEmp(doyen);
    cout<<"|-----------------------***Chef***------------------------|"<<endl;
    afficherUnEmp(chef_depart);
    cout<<"|--------------------***Enseignants***--------------------|"<<endl;
    for(Employe enseignant : enseignants){
        enseignant.afficher();
    }
}

void Departement::afficherUnEmployer() const{
    int choix;
    do{
        menuPersonnelleAcade();
        cin>>choix;
        switch(choix){
            case 1:{
                afficherUnEmp(doyen);
                break;
            }
            case 2:{
                afficherUnEmp(chef_depart);
                break;
            }
            case 3:{
                int matricule;
                do{
                    cout<<"Matricule : ";
                    cin>>matricule;
                }while(!checkValideInput());
                bool find = false;
                for(auto enseignant : enseignants){
                    if(enseignant.getMat() == matricule){
                        find = true;
                        enseignant.afficher();
                    }
                }
                if(!find)
                    cout<<"L\'enseignant avec le matricule "<<matricule<<" n\'est pas trouve"<<endl;
                break;
            }
            case 4:{
                system("cls");
                break;
            }
            default:
                cout<<"Respeter le menu"<<endl;
        }

    }while(!checkValideInput() || choix != 4);
}

void Departement::suprimerUnEmp(){
    int choix;
    do{
        menuPersonnelleAcade();
        cin>>choix;
        switch(choix){
            case 1:{
                doyen = Employe();
                sauvegarderEmployeModif(doyen,getFichierDoyen());
                cout<<"Le doyent a bien ete suprimer"<<endl;
                break;
            }
            case 2:{
                chef_depart = Employe();
                sauvegarderEmployeModif(doyen,getFichierCheDepartement());
                cout<<"Le Chef de depatement a bien ete suprimer"<<endl;
                break;
            }
            case 3:{
                int matricule;
                do{
                    cout<<"Matricule : ";
                    cin>>matricule;
                }while(!checkValideInput());
                bool find = false;
                for(auto it = enseignants.begin();it != enseignants.end();it++){
                    if(it->getMat() == matricule){
                        find = true;
                        enseignants.erase(it);
                        cout<<"L\'enseignant a bien ete suprimer"<<endl;
                    }
                }
                if(!find)
                    cout<<"L\'enseignant avec le matricule "<<matricule<<" n\'est pas trouve"<<endl;
                else
                    sauvegarderListEnseignant(enseignants,getFichierEnseignants());
                break;
            }
            case 4:{
                system("cls");
                break;
            }
            default:
                cout<<"Respeter le menu"<<endl;
        }

    }while(!checkValideInput() || choix != 4);
}

void modifierEmp(Employe &emp){
    int choix;
    do{
        menuModifier();
        cin>>choix;
        switch (choix)
        {
        case 1:{
            int choix_perso;
            do{
                menuDonneePerso();
                cin>>choix_perso;
                switch (choix_perso)
                {
                case 1:{
                    std::string nom;
                    cout<<"Nom Prenom : ";
                    cin.ignore();
                    getline(cin,nom);
                    emp.setNomPrenom(nom);
                    break;
                }
                case 2:{
                    std::string adresse;
                    cout<<"Adresse : ";
                    cin.ignore();
                    getline(cin,adresse);
                    emp.setAdresse(adresse);
                    break;
                }
                case 3:{
                    std::string telephone;
                    cout<<"Numero de Telephone : ";
                    cin.ignore();
                    getline(cin,telephone);
                    emp.setTel(telephone);
                    break;
                }
                case 4:{
                    std::string date;
                    cout<<"Date de maissance : ";
                    cin.ignore();
                    getline(cin,date);
                    emp.setDateNaissance(date);
                    break;
                }
                case 5:{
                    std::string nationalite;
                    cin.ignore();
                    getline(cin,nationalite);
                    emp.setNationalite(nationalite);
                    break;
                }
                case 6:{
                    system("cls");
                    break;
                }
                default:
                    cout<<"Choix non valide"<<endl;
                    break;
                }
            }while(!checkValideInput() || choix_perso != 6);
            break;
        }
        case 2:{
            int choix_pro;
            double salaire;
            do{
                menuDonneePro();
                cin>>choix_pro;
                switch(choix_pro){
                case 1:{
                    do{
                        cout<<"Salaire : ";
                        cin>>salaire;
                        emp.augmentation(salaire);
                    }while(!checkValideInput || salaire<0);
                    break;
                }
                case 2:{
                    do{
                        cout<<"Salaire : ";
                        cin>>salaire;
                        emp.augmentation(salaire);
                    }while(!checkValideInput || salaire<0);
                    break;
                }
                case 3:{
                    system("cls");
                    break;
                }
                default:{
                    cout<<"Choix non valide"<<endl;
                    break;
                }
                }
            }while(!checkValideInput() || choix_pro!=4);
            break;
        }
        case 3:{
            system("cls");
            break;
        }
        default:{
            cout<<"Respecter le menu"<<endl;
            break;
        }
        }
    }while(!checkValideInput() || choix != 3);
}

void Departement::modifierDoy(){
    modifierEmp(doyen);
    sauvegarderEmployeModif(doyen,getFichierDoyen());
    doyen.afficher();
}

void Departement::modifierChef(){
    modifierEmp(chef_depart);
    sauvegarderEmployeModif(chef_depart,getFichierCheDepartement());
    chef_depart.afficher();
}

void Departement::modifierUnEnseignant(){
    int mat;
    do{
        cout<<"Matricule :";
        cin>>mat;
    }while(!checkValideInput());
    bool find = false;
    for(auto & enseignant : enseignants){
        if(enseignant.getMat() == mat){
            modifierEmp(enseignant);
            find = true;
            enseignant.afficher();
        }
    }
    if(!find)
        cout<<"L'enseignat n'existe pas"<<endl;
    sauvegarderListEnseignant(enseignants,getFichierEnseignants());
}

void Departement::afficher(){
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| Nom : "<<getNomDepartement()<<endl;
    cout<<"| ID : "<<getIdDepartement()<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
}