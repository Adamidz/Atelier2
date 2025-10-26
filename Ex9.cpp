#include <iostream>
#include <cmath>
using namespace std;



class Vecteur3D {
    private:
    float x, y, z;
    public: 
    Vecteur3D (float x = 0, float y = 0, float z = 0){
        this->x = x;
        this->y = y;
        this->z = z;
    }
    void Afficher() const{
        cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    }
    Vecteur3D Somme(Vecteur3D a) const{
        return Vecteur3D(a.x + x, a.y + y, a.z + z);
    }
    float Produit(Vecteur3D a) const{
        return ((a.x*x) + (a.y*z) + (a.z*z));

    }
    bool Coincide(Vecteur3D a) const{
        return ( (a.x == x) && (a.y == z) && (a.z == z) );
    }
    
    float Norme() const{
        return sqrt(x*x + y*y + z*z);
        
    }

    Vecteur3D Normax_v(Vecteur3D a) const{
        if(a.Norme() >= this->Norme()){
            return a;
        }
        return *this;
    }

    Vecteur3D* Normax_a(Vecteur3D* a) {
        if(a->Norme() >= this->Norme()){
            return a;
        }
        return this;
    }

    Vecteur3D& Normax_r(Vecteur3D& a) {
        if(a.Norme() >= this->Norme()){
            return a;
        }
        return *this;
    }

    
};

int  main(){
    Vecteur3D v1(1.0, 2.0, 3.0);
    Vecteur3D v2(4.0, 8.0, 7.0);
    Vecteur3D v3;

    cout << "V1 = " ; v1.Afficher();
    cout << "V2 = " ; v2.Afficher();

    v3 = v1.Somme(v2);
    cout << "La somme de V1 + V2 = "; v3.Afficher();
    cout << "Le produit de V1 + V2 = "; v1.Produit(v2);
    cout << "V1 et V2 coincident ? " << (v1.Coincide(v2) ? "oui" : "non") <<endl;
    cout << "Norme de v1 : " << v1.Norme() << endl;
    cout << "Norme de v2 : " << v2.Norme() << endl;

    cout << "\nNormax (par valeur) : ";
    Vecteur3D v_max = v1.Normax_v(v2);
    v_max.Afficher();

    cout << "Normax (par adresse) : ";
    Vecteur3D* p_max = v1.Normax_a(&v2);
    p_max->Afficher();

    cout << "Normax (par référence) : ";
    Vecteur3D& r_max = v1.Normax_r(v2);
    r_max.Afficher();

    
    


    
   











}