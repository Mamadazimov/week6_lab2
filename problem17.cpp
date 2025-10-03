//
// Created by Muhammadamin Mamadazimov on 03/10/25.
//
#include <iostream>
using namespace std;
int reverseNumber (int number) {
    int reverseNumber = 0;
    while (number>0) {
        int digit = number%10;
        reverseNumber = reverseNumber*10+digit;
        number = number/10;
    }
    return reverseNumber;
}

bool isplalindrome (int number) {

int reversedNumber = reverseNumber (number) ;
if (reversedNumber == number) {
    return true;
}
    else {
        return false;
    }
}
int main() {
    int count = 1;
    for (int i=1; i++;){

    if (isplalindrome(i)&&(i%2==0)) {
        cout << i << " ";
        count++;
        if (count==50) {
            break;
        }
        if (count%5==0)
            cout << endl;

    }
}
}