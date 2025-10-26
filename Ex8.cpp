#include <iostream>
#include <string>
using namespace std;

class Voiture {
private:
    string marque;
    string modele;
    int annee;
    float kilometrage;
    float vitesse;

public:
    // Constructeur par défaut
    Voiture() {
        marque = "Inconnue";
        modele = "Inconnu";
        annee = 0;
        kilometrage = 0.0;
        vitesse = 0.0;
        cout << "Une voiture par défaut a été créée." << endl;
    }

    // Constructeur avec paramètres
    Voiture(string m, string mod, int a, float km, float v) {
        marque = m;
        modele = mod;
        annee = a;
        kilometrage = km;
        vitesse = v;
        cout << "Une voiture a été créée avec des paramètres." << endl;
    }

    // Méthode accélérer
    void accelerer(float valeur) {
        vitesse += valeur;
        cout << "La voiture accélère de " << valeur << " km/h. Vitesse actuelle: " << vitesse << " km/h." << endl;
    }

    // Méthode freiner
    void freiner(float valeur) {
        if (vitesse - valeur < 0)
            vitesse = 0;
        else
            vitesse -= valeur;
        cout << "La voiture freine de " << valeur << " km/h. Vitesse actuelle: " << vitesse << " km/h." << endl;
    }

    //  Méthode afficherInfo
    void afficherInfo() const {
        cout << "=== Informations sur la voiture ===" << endl;
        cout << "Marque: " << marque << endl;
        cout << "Modèle: " << modele << endl;
        cout << "Année: " << annee << endl;
        cout << "Kilométrage: " << kilometrage << " km" << endl;
        cout << "Vitesse actuelle: " << vitesse << " km/h" << endl;
        cout << "===================================" << endl;
    }

    //  Méthode avancer
    void avancer(float distance) {
        if (distance > 0)
            kilometrage += distance;
        cout << "La voiture a avancé de " << distance << " km. Nouveau kilométrage: " << kilometrage << " km." << endl;
    }

    // Destructeur
    ~Voiture() {
        cout << "La voiture " << marque << " " << modele << " est détruite." << endl;
    }
};

int main() {
    // Création d'une voiture avec le constructeur par défaut
    Voiture v1;
    v1.afficherInfo();

    // Création d'une voiture avec le constructeur paramétré
    Voiture v2("Toyota", "Corolla", 2020, 45000.0, 0.0);
    v2.afficherInfo();

    // Utilisation des méthodes
    v2.accelerer(60);
    v2.avancer(120.5);
    v2.freiner(30);
    v2.freiner(50);
    v2.afficherInfo();

    return 0;
}
