#include <iostream>
using namespace std;
int numero1,numero2,suma,resta;
int main(){
    cout <<"ingrese un numero: ";
    cin >> numero1;

    cout <<"ingrese el segundo numero: ";
    cin >> numero2;

    suma = numero1+numero2;
    resta= numero1-numero2;
    cout <<"la suma de los dos numeros es: " << suma;
    cout << endl << endl;
    cout <<"el resultado de la resta es: " << resta;
    return 0;
}

