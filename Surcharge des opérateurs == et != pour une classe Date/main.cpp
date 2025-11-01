#include <iostream>
using namespace std;

class Date {
private:
    int jour, mois, annee;

public:

    Date(int j = 1, int m = 1, int a = 2000) : jour(j), mois(m), annee(a) {}


    bool operator==(const Date& d) const {
        return (jour == d.jour && mois == d.mois && annee == d.annee);
    }


    bool operator!=(const Date& d) const {
        return !(*this == d);
    }


    void afficher() const {
        cout << jour << "/" << mois << "/" << annee;
    }
};

int main() {
    cout << "=== TP12 : Surcharge des operateurs == et != ===" << endl;

    int j1, m1, a1, j2, m2, a2;
    cout << "Entrez la premiere date (jour mois annee) : ";
    cin >> j1 >> m1 >> a1;

    cout << "Entrez la deuxieme date (jour mois annee) : ";
    cin >> j2 >> m2 >> a2;

    Date d1(j1, m1, a1);
    Date d2(j2, m2, a2);

    cout << "\nDate 1 : "; d1.afficher();
    cout << "\nDate 2 : "; d2.afficher();
    cout << endl;

    if (d1 == d2)
        cout << "\nLes deux dates sont identiques.\n";
    else if (d1 != d2)
        cout << "\n Les deux dates sont différentes.\n";

    return 0;
}
