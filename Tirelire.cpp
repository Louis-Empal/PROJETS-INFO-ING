
#include <iostream>
using namespace std;

/*******************************************
 * Complétez le programme à partir d'ici.
 *******************************************/
class Tirelire{
private:
double montant;
public:
    double getMontant()const{
    return montant;}
    void afficher()const{
    if(montant<=0){
    cout<<"Vous etes dans le sou";}
    else{ cout<<"vous avez"<<montant<<" euros dans votre tirelire"<<endl;}
    void secouer()const{
    if(montant>0){
    cout<<"Bing bing!"<<endl;}}
    void remplir(double m){
    if(m>0){
    montant=montant+m;}
    }
    void Vider(){
        montant=0;
        {
    void Puiser(double t){
        if(t>0){
        montant-=t;
        if(montant<0){ vider();}
        }
        /*option 2
        void Puiser(double t){
        if(t>0){
        if(montant<t){
        vider ();
        {else{montant-=t;}
        }
        }
        */
        bool montant_suffisant(doubleA;double&S){
        if(A<0|| A==NULL){
        S=montant;
        return true;}
        if(montant>A){
        S=montant-A;
        return true;
        {else{S=A-montant;
        return false;
        }

        }
        double calculerSolde(double A)
        double S;
        if(A<0 || A==NULL){
        return montant;
        }else{S=montant-A; return S;}
        }
        }


/*******************************************
 * Ne rien modifier après cette ligne.
 *******************************************/

int main()
{
  Tirelire piggy;

  piggy.vider();
  piggy.secouer();
  piggy.afficher();

  piggy.puiser(20.0);
  piggy.secouer();
  piggy.afficher();

  piggy.remplir(550.0);
  piggy.secouer();
  piggy.afficher();

  piggy.puiser(10.0);
  piggy.puiser(5.0);
  piggy.afficher();

  cout << endl;

  // le budget de vos vacances de rève.
  double budget;

  cout << "Donnez le budget de vos vacances : ";
  cin >> budget;

  // ce qui resterait dans la tirelire après les
  // vacances
  double solde(0.0);

  if (piggy.montant_suffisant(budget, solde)) {
    cout << "Vous êtes assez riche pour partir en vacances !"
         << endl
         << "Il vous restera " << solde << " euros"
         << " à la rentrée." << endl << endl;
    piggy.puiser(budget);
  } else {
    cout << "Il vous manque " << solde << " euros"
         << " pour partir en vacances !" << endl << endl;
  }
  return 0;
}
