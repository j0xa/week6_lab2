#include <iostream>
#include <cmath>
using namespace std;


double futureInvestmentValue(double investmentAmount,double monthlyInterestRate,int numberOfYears) {
    double money;
    money=investmentAmount*pow((1+monthlyInterestRate),numberOfYears);
    return money;
}
double futureInvestmentvalue(double investmentAmount,double monthlyInterestRate,int numberOfYears) {
    double money;
    for (int i=0;i<=30;i++) {
        money=investmentAmount*pow((1+monthlyInterestRate),i);
        cout<<i<<" "<<money<<endl;
    }
}
int main() {
    cout << futureInvestmentValue(1000,0.0325,1)<<endl;
    double m;
    double n;
    int b;
    cout << "Enter investment value: ";
    cin >> m;
    cout << "Enter monthly interest rate: ";
    cin >> n;
    cout << "Enter number of years: ";
    cin >> b;
    cout <<futureInvestmentvalue(m,n,b) <<endl;
}