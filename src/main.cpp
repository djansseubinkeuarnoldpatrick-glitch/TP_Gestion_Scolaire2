#include<iostream>
#include<string>
using namespace std;
   void menu (){
          cout<<"que voulez vous faire  aujourd'hui ?"<<endl;;
          cout<<"veilller taper"<<endl;
          cout<<"1.pour saisir la nom de l'eleve"<<endl ;
          cout<<" 2.pour saisir le note de l'eleve"<<endl;
          cout<<"3.pour calculer la moyenne generale"<<endl;
          cout<<"4.pour quitter "<<endl;
}
  void saisie notes(float tab[],int n){
    for (int i=0; i<n;i++){
            cout<<"enter la note de l'eleve "<<endl;
            cin>>tab[i];
            }
    }
  void saisie noms (string tab[] ,int n){
        for (int i =0; i<n ; i++){
                cout<<"entrerla note de l'eleve"<<endl;
                cin>>tab[i];
        }
    }
    float moyenne (float tab [],int n ){
    float m=0;
    for(int i=0 ; i<n ; i++){
        m+=tab[i]/n;
    }
    return m ;
}
int main ()
{
cout<<" Bienvenue , veillez entrer le nombre d'eleve "<<endl;
int n , choix ;
cin>> n;
const int Taile=n;
float notes [Taille];
string noms [Taille];
 do {
 menu ();
cin>>choix ;
switch{choix}{
  case 1:
      saisie_noms(noms , Taille);
      break;
   case 2:
      saisie_notes(notes , Taille);
      break;
   case 3:
      cout<<"calcul de la moyenne"<<endl;
      break ;
   case 4:
      cout<<"aurevoir"<<endl;
      break;
  default:
     cout<<"erreur"<<endl;
      }
    } while (choix !=4);
}
