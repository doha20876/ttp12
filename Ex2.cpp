#include <iostream>
using namespace std;

class Date {
    int jour, mois, annee;
public:
    Date(int j=1, int m=1, int a=2000) : jour(j), mois(m), annee(a) {}
    bool operator==(const Date& d) const {
        return jour==d.jour && mois==d.mois && annee==d.annee;
    }
    bool operator!=(const Date& d) const {
        return !(*this == d);
    }
};

int main() {
    Date d1(10,5,2025), d2(10,5,2025), d3(11,6,2025);
    cout << (d1 == d2) << endl;
    cout << (d1 != d3) << endl;
}
