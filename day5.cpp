#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int operacia(int v, string n) {
    if (n[0]=='*') {
        v = v*stoi(n.substr(1));
    } else if (n[0]=='/') {
        v = v/stoi(n.substr(1));
    } else if (n[0]=='b') {
        string a = to_string(v);
        if (a.length()>1) {
            a = a.substr(0, a.length()-1);
            v = stoi(a);
        } else {
            v = 0;
        }
    } else if (n[0]=='o') {
        int zv = 0;
        int a = v;
        v = 0;
        int nasobok = 1;
        while (a>0) {
            zv = a%8;
            a = a/8;
            v = v + (nasobok * zv);
            nasobok = nasobok * 10;
        }

    } else if (n[1]=='-') {
        string a = to_string(v);
        for (int i = 0; i < a.length(); i++) {
            if (a[i]==n[0]) {
                a[i]=n[3];
            }
        }
        v = stoi(a);
    } else {
        string a = to_string(v);
        a += n[0];
        v = stoi(a);
    }

    return v;
}

int main() {
    ifstream subor("input.txt");
    string buttons[9];
    string button;
    int e = 0;
    while (subor>>button) {
        buttons[e] = button.substr(1, button.find(']')-1);
        e++;
    }

    int vysledky[820];
    for (int x = 0; x < 820; x++) {
        vysledky[x] = 0;
    }
    int vysledok = 0;
    int bolo = 0;
    int obsadene = -1;
    for (int i = 0; i < 9; i++) {
        int v1 = operacia(0, buttons[i]);
        for (int j = 0; j < 9; j++) {
            int v2 = operacia(v1, buttons[j]);
            for (int k = 0; k < 9; k++) {
                int v3 = operacia(v2, buttons[k]);
                for (int b = 0; b<820; b++) {
                    if (vysledky[b]==v3) {
                        bolo = 1;
                    }
                }
                if (bolo==0) {
                    obsadene++;
                    vysledky[obsadene] = v3;
                }
                bolo = 0;
            }
        }
    }
    for (int y = 0; y < 820; y++) {
        vysledok =  vysledok + vysledky[y];
    }
    cout<<vysledok;
    return 0;
}
