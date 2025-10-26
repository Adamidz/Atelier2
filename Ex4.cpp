#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    int n;
    cout << "combien t'as des nombres : ";
    cin >> n;
    int tab[n];
    int i = 1;
    for(int* p = tab; p < &tab[n]; p++){
        cout << i <<": ";
        cin >> *p ;
        i++;
        
    }

    int* p = tab;
    int tab1[n];
    for(int* p1 = tab1; p1 < &tab1[n]; p1++){
        *p1 = (*p) * (*p);
        p++;

    }
    i = 1;
    int* p1 = tab1;
    for(int* p1 = tab1; p1 < &tab1[n]; p1++){
        cout << endl <<"le "<<i << " carre: "<< *p1  ;
        i++;
    }
    // free(p);
    // free(p1);

















    
}