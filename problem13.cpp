#include <iostream>
using namespace std;
int numberOfDaysInFebruary(int year) {
    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
        return 29;
    }
    else {
        return 28;
    }
}
    int main(){
        int year;
        cin>>year;
        cout<<numberOfDaysInFebruary(year)<<endl;
    }