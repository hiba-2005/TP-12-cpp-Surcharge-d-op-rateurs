#include <iostream>
#include <stdexcept>
using namespace std;

class Tableau {
private:
    int* data;
    int taille;

public:

    Tableau(int n) {
        taille = n;
        data = new int[taille];
    }

    ~Tableau() {
        delete[] data;
    }


    int& operator[](int index) {
        if (index < 0 || index >= taille)
            throw out_of_range("Index hors bornes !");
        return data[index];
    }


    int getTaille() const {
        return taille;
    }
};

int main() {
    cout << "=== TP12 : Surcharge de [] ===\n";

    int n;
    cout << "Entrez la taille du tableau : ";
    cin >> n;

    Tableau t(n);

    cout << "\n--- Saisir les valeurs ---\n";
    for (int i = 0; i < t.getTaille(); i++) {
        cout << "t[" << i << "] = ";
        cin >> t[i];
    }

    cout << "\n--- Contenu du tableau ---\n";
    for (int i = 0; i < t.getTaille(); i++) {
        cout << "t[" << i << "] = " << t[i] << endl;
    }


    cout << "\nTest d'acces hors bornes :\n";
    try {
        cout << t[n];
    } catch (const out_of_range& e) {
        cout << "Erreur : " << e.what() << endl;
    }

    cout << "\nFin du programme.\n";
    return 0;
}
