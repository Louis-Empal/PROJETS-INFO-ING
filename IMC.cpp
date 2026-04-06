#include <iostream>
using namespace std;

/*****************************************************
 * Compléter le code à partir d'ici
 *****************************************************/
class Patient{
private:
double masse;
double hauteur;
public:
void init(double p,double t)
{
if(p>0 and t>0)
{ masse=p; hauteur =t;}
else{masse=0; hauteur=t;}
}
void afficher(){
cout<<"Patient:"<<masse<<"kg pour "<<hauteur<<"m"<<endl;
}
double poids()const{
return masse;
}
double taille()const{
return hauteur;
}
double imc()const{
if(hauteur<=0){
return 0;}
else{ return masse/hauteur*hauteur;}
}
};
/*******************************************
 * Ne rien modifier après cette ligne.
 *******************************************/

int main()
{
  Patient quidam;
  double poids, taille;
  do {
    cout << "Entrez un poids (kg) et une taille (m) : ";
    cin >> poids >> taille;
    quidam.init(poids, taille);
    quidam.afficher();
    cout << "IMC : " << quidam.imc() << endl;
  } while (poids * taille != 0.0);
  return 0;
}


