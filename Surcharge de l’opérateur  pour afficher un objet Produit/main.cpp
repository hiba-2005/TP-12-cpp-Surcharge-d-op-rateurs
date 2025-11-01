#include <iostream>
#include <string>
using namespace std;


class Produit {
private:
    string nom;
    double prix;
    int quantite;

public:

    Produit(string n, double p, int q) : nom(n), prix(p), quantite(q) {}


    friend ostream& operator<<(ostream& out, const Produit& p);
};


ostream& operator<<(ostream& out, const Produit& p) {
    out << "Produit : " << p.nom
        << " | Prix : " << p.prix << " DH"
        << " | Quantite : " << p.quantite;
    return out;
}

int main() {
    cout << "=== TP12 : Surcharge de l’operateur << ===\n";

    string nom;
    double prix;
    int quantite;

    cout << "Entrez le nom du produit : ";
    getline(cin, nom);

    cout << "Entrez le prix : ";
    cin >> prix;

    cout << "Entrez la quantite : ";
    cin >> quantite;

    Produit p(nom, prix, quantite);

    cout << "\n--- Affichage du produit ---\n";
    cout << p << endl;

    return 0;
}
