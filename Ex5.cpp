#include <iostream>
#include <string>
#include <vector>
using namespace std;


int main(){
    int a;
    int &ref_a = a;
    int* p_a = &a;

    // affiche les variables,
    cout << a <<endl;
    cout << ref_a <<endl;
    cout << *p_a <<endl;
    cout << "------------------------" <<endl;

    // leurs adresses,
    cout << &a <<endl;
    cout << &ref_a <<endl;
    cout << p_a <<endl;
    cout << "------------------------" <<endl;

    // la valeur pointée.
    cout << *p_a <<endl;










}