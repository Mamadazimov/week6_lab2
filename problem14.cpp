#include <iostream>
using namespace std;
double futureInvestmentValue(double investment, double monthlyrate, int years) {
    return investment*pow(1+monthlyrate,years*12);
}
int main() {
    double investment,monthlyrate;
    int years;
    cin>>investment>>monthlyrate>>years;
    cout<<futureInvestmentValue(investment,monthlyrate,years)<<endl;
    return 0;

}