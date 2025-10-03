#include <iostream>
using namespace std;

void printMatrix(int n) {
    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            cout<<rand()%1001<<" ";
        }
        cout<<endl;
    }
}
int main() {
    srand(time(0));
    int n;
    cout<<"Enter n: ";
    cin>>n;
    printMatrix(n);
}