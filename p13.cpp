#include <iostream>
using namespace std;

int numberOfDaysInFebruary(int year) {
    if (year % 4 != 0) {
        return 28;
    }
    if (year % 100 == 0 and year % 400 != 0) {
        return 28;
    }
    else {
        return 29;
    }

}
int main() {
    int year;
    cout << "Enter a year: ";
    cin >> year;
    int days = numberOfDaysInFebruary(year);
    cout << days << endl;
    return 0;
}