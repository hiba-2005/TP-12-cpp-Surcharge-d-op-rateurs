#include <iostream>
using namespace std;



class Vecteur2D {
private:
    float x, y;

public:

    Vecteur2D(float _x = 0, float _y = 0) : x(_x), y(_y) {}


    Vecteur2D operator+(const Vecteur2D& v) const {
        Vecteur2D resultat;
        resultat.x = x + v.x;
        resultat.y = y + v.y;
        return resultat;
    }


    void afficher() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};


int main() {
    cout << "=== TP12 : Surcharge de l'operateur + ===" << endl;

    float x1, y1, x2, y2;
    cout << "Entrez les composantes du premier vecteur : ";
    cin >> x1 >> y1;
    cout << "Entrez les composantes du second vecteur : ";
    cin >> x2 >> y2;

    Vecteur2D v1(x1, y1);
    Vecteur2D v2(x2, y2);

    cout << "\nVecteur 1 = "; v1.afficher();
    cout << "Vecteur 2 = "; v2.afficher();

    Vecteur2D somme = v1 + v2;

    cout << "\nRésultat de l’addition : ";
    somme.afficher();

    return 0;
}
