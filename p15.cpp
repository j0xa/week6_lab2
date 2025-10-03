#include <iostream>
using namespace std;

void printASCII(char ch1, char ch2, int numberPerLine) {
    for (int i=int(ch1);i<=int(ch2);i++) {
        for (int j=0;j<=numberPerLine;j++) {
            cout<<char(i);
        }
        cout<<endl;
    }
}
int main() {
    char x;
    char y;
    int z;
    cout<<"Enter char 1: ";
    cin>>x;
    cout<<"Enter char 2: ";
    cin>>y;
    cout<<"Enter number per line: ";
    cin>>z;

    printASCII(x,y,z);
}