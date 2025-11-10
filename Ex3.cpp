#include <iostream>
#include <stdexcept>
using namespace std;

class Tableau {
    int* data;
    int taille;
public:
    Tableau(int n) : taille(n) { data = new int[n]; }
    int& operator[](int index) {
        if(index<0 || index>=taille) throw out_of_range("Index invalide");
        return data[index];
    }
    ~Tableau() { delete[] data; }
};

int main() {
    Tableau t(5);
    for(int i=0;i<5;i++) t[i]=i*2;
    for(int i=0;i<5;i++) cout << t[i] << " ";
}
