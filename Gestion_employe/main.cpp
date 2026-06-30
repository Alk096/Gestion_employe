#include<iostream>
#include"menu.hpp"
#include"utile.hpp"
#include"entreprise.hpp"
#include"baseDeDonnees.hpp"
#include<fstream>
using namespace std;

 main(){
    Departement departement("FST",1);
    Entreprise uin("Universite Islamique");
    chargerEnseignat(departement);
    chargerChef(departement);
    chargerDoyen(departement);
    int choix_principale;
    do{
        menuPrincipale();
        cin>>choix_principale;
        switch (choix_principale)
        {
            case 1:{
                int choix;
                do{ 
                    menuDepartement();
                    cin>>choix;
                    switch(choix){
                        case 1:{
                            uin.ajoutDepartement();
                            break;
                        }
                        case 2:{
                            uin.suprimerDepart();
                            break;
                        }
                        case 3:{
                            uin.afficherUndepartemen();
                            break;
                        }
                        case 4:{
                            uin.afficherToutdepartemen();
                            break;
                        }
                        case 5:{
                            system("cls");
                            break;
                        }
                        default:
                        cout<<"Choix non valide"<<endl;
                        break;
                    }
                }while(!checkValideInput() || choix != 5);
                break;
            }
            case 2:{
                int choix;
                do{
                    menuEmploye();
                    cin>>choix;
                    switch(choix){
                        case 1:{
                            // ajouter employer
                            int choix_ajout;
                            do{
                                menuAjouter();
                                cin>>choix_ajout;
                                switch(choix_ajout){
                                    case 1:{
                                        // direction principale 
                                        int choix_directionPrincipale;
                                        do{
                                            menuAjoutDirectionPrincipale();
                                            cin>>choix_directionPrincipale;
                                            switch(choix_directionPrincipale){
                                                case 1:{
                                                    uin.ajouterEmp("President");
                                                    break;
                                                }
                                                case 2:{
                                                    uin.ajouterEmp("Recteur");
                                                    break;
                                                }
                                                case 3:{
                                                    uin.ajouterEmp("Vice-Recteur");
                                                    break;
                                                }
                                                case 4:{
                                                    system("cls");
                                                    break;
                                                }
                                                default:{
                                                    cout<<"Choix non valide"<<endl;
                                                    break;
                                                }
                                            }
                                        }while(!checkValideInput() || choix_directionPrincipale != 4);
                                        break;
                                    }                                    
                                    case 2:{
                                        // departement academique
                                        int choixAcca;
                                        do{
                                            menudepartacademique();
                                            cin>>choixAcca;
                                            switch(choixAcca){
                                                case 1:{
                                                    // doyen
                                                    uin.ajoutChef();
                                                    break;
                                                }
                                                case 2:{
                                                    // chef de departement
                                                    uin.ajoutChef();
                                                    break;
                                                }
                                                case 3:{
                                                    // enseignant
                                                    uin.ajoutEnseignant();
                                                    break;
                                                }
                                                case 4:{
                                                    system("cls");
                                                    break;
                                                }
                                                default:{
                                                    cout<<"Choix non valide"<<endl;
                                                    break;
                                                }
                                            }
                                        }while(!checkValideInput() || choixAcca != 4);
                                        break;
                                    }
                                    case 3:{
                                        // personnel technique
                                        int choix_persoTech;
                                        do{
                                            menuPersonnelTechnique();
                                            cin>>choix_persoTech;
                                            switch(choix_persoTech){
                                                case 1:{
                                                    uin.ajoutPersonnelle("Technicien");
                                                    break;
                                                }
                                                case 2:{
                                                    uin.ajoutPersonnelle("Jardinier");
                                                    break;
                                                }
                                                case 3:{
                                                    uin.ajoutPersonnelle("Securite");
                                                    break;
                                                }
                                                case 4:{
                                                    uin.ajoutPersonnelle("Nettoyage");
                                                    break;
                                                }
                                                case 5:{
                                                    // retour
                                                    system("cls");
                                                    break;
                                                }
                                                default:{
                                                    cout<<"Choix non valide"<<endl;
                                                    break;
                                                }
                                            }

                                        }while(!checkValideInput() || choix_persoTech != 5);
                                        break;
                                    }
                                    case 4:{
                                        system("cls");
                                        break;
                                    }
                                    default:{
                                        cout<<"Choix non valide"<<endl;
                                        break;
                                    }
                                }
                            }while(!checkValideInput() || choix_ajout != 4);
                            break;
                        }
                        case 2:{
                            // suprimer employer
                            departement.suprimerUnEmp();
                            break;
                        }
                        case 3:{
                            int choix_poste;
                            do{
                                menuModifPersonnelle();
                                cin>>choix_poste;
                                switch(choix_poste){
                                    case 1:{
                                        system("cls");
                                        // preseident
                                        break;
                                    }
                                    case 2:{
                                        system("cls");
                                        // recteur
                                        break;
                                    }
                                    case 3:{
                                        system("cls");
                                        // vice-recteur
                                        break;
                                    }
                                    case 4:{
                                        departement.modifierDoy();
                                        system("cls");
                                        break;
                                    }
                                    case 5:{
                                        departement.modifierChef();
                                        system("cls");
                                        break;
                                    }
                                    case 6:{
                                        system("cls");
                                        departement.modifierUnEnseignant();
                                        break;
                                    }
                                    case 7:{
                                        // personnelle tech
                                        system("cls");
                                        break;
                                    }
                                    case 8:{
                                        system("cls");
                                        break;
                                    }   
                                    default:{
                                        cout<<"Choix non valide"<<endl;
                                        break;
                                    }
                                }
                            }while(!checkValideInput() || choix_poste !=8);          
                            break;
                        }
                        case 4:{
                            // afficher un employer
                            departement.afficherUnEmployer();
                            break;
                        }
                        case 5:{
                            // afficher tout les employer
                            departement.afficherToutEmployer();
                            break;
                        }
                        case 6:{
                            break;
                        }
                        default:
                        cout<<"Choix non valide"<<endl;
                    }
                }while(!checkValideInput() || choix != 6);
                break;
            }
            case 3:{
                int choix;
                do{
                    menuUsers();
                    cin>>choix;
                    switch (choix)
                    {
                        case 1:{
                            // renitialise
                            break;
                        }
                        case 2:{
                            // restaurer
                            break;
                        }
                        case 3:{
                            // retour
                            break;
                        }
                        default:{
                            cout<<"Choix non valide"<<endl;
                            break;
                        }
                    }
                }while(!checkValideInput() || choix != 3);

                break;
            }
            case 4:
                return 0;
            default:{
                cout<<"Choix non valide"<<endl;
                break;
            }
        }
    }while(!checkValideInput() || choix_principale != 4);
}
