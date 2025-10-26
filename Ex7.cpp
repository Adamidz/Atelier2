#include <iostream>
#include <string>
#include <vector>
using namespace std;


void permuter(string name, int l, int r);

int main(){
    string s = "ABC";
    permuter(s, 0, 2);
    

}

void permuter(string name, int l, int r){
    if( l == r ){
        cout << name << endl;
        return;
    }
    for(int i = l; i <= r; i++){
        swap(name[i],name[l]);
        permuter(name, l + 1, r);
        swap(name[i],name[l]);
    }
 




}