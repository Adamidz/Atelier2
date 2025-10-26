#include <iostream>
#include <string>
using namespace std;

int x = 1;
void unkwown();

int main(){
    
    unkwown();
    unkwown();
    unkwown();

}

void unkwown(){
    cout << "appel numéro " << x << endl;
    ++x;
}