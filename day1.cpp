#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int pocetriadkov=0;
    string riadok;
    ifstream zoznam("zoznam.txt");
    while (getline(zoznam, riadok)) {
        pocetriadkov++;
    }
    string* pole = new string[pocetriadkov];
    int pocty[1000];
    int* cisla = new int[pocetriadkov];

    for (int i = 0; i < 999; i++) {
        pocty[i] = 0;
    }

    zoznam.close();
    ifstream zoznam2("zoznam.txt");

    for (int i = 0; i < pocetriadkov; i++) {
        getline(zoznam2, pole[i]);
        cisla[i] = stoi(pole[i]);
    }

    delete[] pole;

    for (int i = 0; i < pocetriadkov; i++) {
          pocty[cisla[i]]++;
    }
    int najviac[3][2]= {
        {0, 0},
        {0, 0},
        {0, 0},
    };
    for (int i = 0; i < 999; i++) {
        cout<<i<<": "<<pocty[i]<<endl;
        if (pocty[i] > najviac[0][1]) {
            najviac[2][1] = najviac[1][1];
            najviac[2][0] = najviac[1][0];

            najviac[1][1] = najviac[0][1];
            najviac[1][0] = najviac[0][0];

            najviac[0][1] = pocty[i];
            najviac[0][0] = i;

        } else if (pocty[i] > najviac[1][1]) {
            najviac[2][1] = najviac[1][1];
            najviac[2][0] = najviac[1][0];
            najviac[1][1] =  pocty[i];
            najviac[1][0] = i;

        }else if (pocty[i] > najviac[2][1]) {
            najviac[2][1] = pocty[i];
            najviac[2][0] = i;
        }
    }
    cout<<"3 najvacsie: "<<endl;
    cout << najviac[0][0]<<": "<<najviac[0][1] << endl;
    cout << najviac[1][0]<<": "<<najviac[1][1] << endl;
    cout << najviac[2][0]<<": "<<najviac[2][1] << endl;

    cout<<"Vynasobene: "<<najviac[0][0]*najviac[1][0]*najviac[2][0]<<endl;
    delete [] cisla;

}
