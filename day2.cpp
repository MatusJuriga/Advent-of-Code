#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream subor("input.txt");
    string trasa = "roygbv";
    string program;
    getline(subor, program);
    int pos=0;

    for (int i = 0; i < program.length(); i++) {
        trasa+="roygbv";
        pos = trasa.find(program[i], pos+1);
    }
    cout<<"Part 1: "<< pos<<endl;

    // **********
    // * PART 2 *
    // **********
    pos = 0;
    trasa = "roygbv";
    string trasa2 = "rvbgyo";
    string program2;
    for (int i = 0; i < trasa.length(); i++) {
        for (int j = 0; j < program.length(); j++) {
            if (program[j] == trasa2[i]) {
                program2 += program[j];
            }
        }
    }

    for (int i = 0; i < program2.length(); i++) {
        trasa+="roygbv";
        pos = trasa.find(program2[i], pos+1);
    }
    cout<<"Part 2: "<< pos<<endl;
    return 0;
}
