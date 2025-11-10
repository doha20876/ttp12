#include <iostream>
#include <string>
using namespace std;

class Produit {
    string nom;
    double prix;
    int quantite;
public:
    Produit(string n, double p, int q) : nom(n), prix(p), quantite(q) {}
    friend ostream& operator<<(ostream& os, const Produit& p) {
        os << "Nom: " << p.nom << ", Prix: " << p.prix << ", Quantité: " << p.quantite;
        return os;
    }
};

int main() {
    Produit p("Stylo", 2.5, 10);
    cout << p << endl;
}
