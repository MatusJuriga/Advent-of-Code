#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream subor("input.txt");
    char program[] = {'r','o', 'b', 'b', 'v', 'b'};
    string input;
    int kroky = 0;
    getline(subor, input);
    int start = 1;
    int pos;
    int red = input.find(program[0], 0);
    cout<<"red"<<red<<endl;
    for (int i = 0; i < 6; i++) {
        pos = input.find(program[i], start)+1;
        start = pos;
        cout<<program[i]<<" "<<pos<<" "<<start<<endl;
    }

    cout<< pos-red<<endl;


    return 0;
}
