#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream subor("input.txt");
    string riadok;
    char pole[141][141];
    int i = 0;
    while (subor>>riadok) {
        for (int j = 0; j < 141; j++) {
            pole[i][j] = riadok[j];
        }
        i++;

    }
    int pocet = 0;
    for (int y = 0; y < 141; y++) {
        for (int x = 0; x < 141; x++) {
            if (pole[y][x]=='#') {
                for (int yy=y+1; yy<141; yy++) {
                    for (int xx=x+1; xx<141; xx++) {
                        if (xx-x==yy-y && pole[yy][x]=='#' && pole[y][xx]=='#' && pole[yy][xx]=='#') {
                            pocet++;
                        }
                    }
                }
            }
        }
    }
    cout<<pocet<<endl;

    // **********
    // * Part 2 *
    // **********

    pocet = 0;
    int dx = 0;
    int dy = 0;
    for (int y = 0; y < 141; y++) {
        for (int x = 0; x < 141; x++) {
            if (pole[y][x]=='#') {
                for (int yy=0; yy<141; yy++) {
                    for (int xx=0; xx<141; xx++) {
                        if (pole[yy][xx]=='#' && (xx!=x || yy!=y) ) {
                            dx = xx-x;
                            dy = yy-y;
                            if (yy+dx>=0 && xx-dy>=0 && yy+dx-dy>=0 && xx-dy-dx>=0 && yy+dx<141 && xx-dy<141 && yy+dx-dy<141 && xx-dy-dx<141 && pole[yy+dx][xx-dy]=='#' && pole[yy+dx-dy][xx-dy-dx]=='#') {
                                pocet++;
                            }
                        }
                    }
                }
            }
        }
    }
    cout<<pocet/4<<endl;
    return 0;
}
