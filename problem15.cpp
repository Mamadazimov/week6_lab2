//
// Created by Muhammadamin Mamadazimov on 03/10/25.
//
#include <iostream>
using namespace std;
void printASCII(char ch1, char ch2, int numberPerLine) {
    int count=0;
    for (char i = ch1; i <= ch2; i++) {
        count++;
        cout << i<<" ";
        if (count%numberPerLine==0) {
            cout << endl;
        }


    }
}
    int main() {
        char ch1,ch2;
    int numberPerLine;
    cin>>ch1>>ch2;
    cin>>numberPerLine;
    printASCII(ch1,ch2,numberPerLine);
    }
