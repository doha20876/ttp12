#include <iostream>
using namespace std;

class Vecteur2D {
    double x, y;
public:
    Vecteur2D(double X=0, double Y=0) : x(X), y(Y) {}
    Vecteur2D operator+(const Vecteur2D& v) const {
        return Vecteur2D(x + v.x, y + v.y);
    }
    void afficher() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Vecteur2D v1(2,3), v2(4,5);
    Vecteur2D v3 = v1 + v2;
    v3.afficher();
}
