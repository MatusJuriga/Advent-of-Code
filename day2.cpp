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

        cout<<program[i]<<" "<<pos<<endl;
    }
    cout<< pos<<endl;
    return 0;
}
