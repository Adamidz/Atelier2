#include <iostream>
#include <string>
#include <vector>
using namespace std;



int main(){
    // -------------------------------------------------------------------------------------
    // la premiere façons :
    vector<int> nombres;
    for(int i = 1; i <= 10; i++){
        nombres.push_back(10*i);
    }
    for(int n : nombres){
        cout << n << " ";
    }
    int plusPetit = nombres.at(0);
    int plusGrand = nombres.at(0);

    for(int n : nombres){
        if(n < plusPetit ){
            plusPetit = n;
        }
        if(n > plusGrand){
            plusGrand = n;
        }
    }
    
    cout << endl << "le plus petit nombre : " << plusPetit <<endl;
    cout << "le plus grand nombre : " << plusGrand <<endl;

    // -------------------------------------------------------------------------------------
    // la deuxieme façons :

    int tab[10] = {10 ,20 ,30 ,40 ,50 ,60 ,70 ,80 ,90 ,5};
    // int* ptr = tab;
    int plusPetit1 = tab[0];
    int plusGrand1 = tab[0];
    for(int* ptr = tab; ptr < &tab[10]; ptr++){
        if(*ptr < plusPetit1){
            plusPetit1 = *ptr;
        }
        if(*ptr > plusGrand1){
            plusGrand1 = *ptr;
        }
    }

    cout << endl << "le plus petit nombre : " << plusPetit1 <<endl;
    cout << "le plus grand nombre : " << plusGrand1 <<endl;

    // -------------------------------------------------------------------------------------
    // la troixieme façons :
    
    int plusPetit2 = tab[0];
    int plusGrand2 = tab[0];
    for(int i = 0; i < 10; i++){
        if( tab[i] < plusPetit2 ){
            plusPetit2 = tab[i];
        }
        if( tab[i] > plusGrand2){
            plusGrand2 = tab[i];
        }
    }

    cout << endl << "le plus petit nombre : " << plusPetit2 <<endl;
    cout << "le plus grand nombre : " << plusGrand2 <<endl;


}