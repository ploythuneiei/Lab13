#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void stat(const double[],int,double[]);

int main(){
    double A[] = {1.2,3.5,6.9,7.8,12.5,0.5};
    int N = sizeof(A)/sizeof(A[0]);
    double B[6];
    stat(A,N,B);
    cout << fixed << setprecision(2);
    cout << "Arithmetic Mean = " << B[0] << endl;
    cout << "Standard Deviation = " << B[1] << endl;
    cout << "Geometric Mean = " << B[2] << endl;
    cout << "Harmonic Mean = " << B[3] << endl;
    cout << "Max = " << B[4] << endl;
    cout << "Min = " << B[5];
    return 0;
}

void stat(const double A[], int N, double B[]){
    double sum = 0, sum2 = 0, sumH = 0, multiple = 1, min = A[0], max = A[0];
    for(int i = 0; i < N; i++){
        sum = sum + A[i];
        sum2 = sum2 + pow(A[i],2);
        multiple = multiple * A[i];
        sumH = sumH + (1/A[i]);
        if(A[i] < min) min = A[i];
        if(A[i]> max) max = A[i];
    }
    B[0] = sum/N;
    B[1] = sqrt((N*sum2-pow(sum,2))/(N*N));
    B[2] = pow(multiple,1.0/N);
    B[3] = N/sumH;
    B[4] = max;
    B[5] = min;
}
