//
// Created by Muhammadamin Mamadazimov on 03/10/25.
//
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
void printMatrix(int);
int main() {
    srand(time(0));

    int matrixsize;
    cin>>matrixsize;
    printMatrix(matrixsize);

    return 0;
}
void printMatrix(int matrixsize) {
    for (int i=0;i<matrixsize;i++) {
        for (int j=0;j<matrixsize;j++) {
            int num = rand()%1000+1;
            cout<<num<<" ";
        }
        cout<<endl;
    }
}