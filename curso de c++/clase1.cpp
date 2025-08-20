#include <iostream>
using namespace std;
int main() {
   setlocale(LC_ALL, "es_ES.UTF-8");
   int num1, num2, suma;
   
   cout << "Ingrese el primer número: ";
   cin >> num1;
   
   cout << "Ingrese el segundo número: ";
   cin >> num2;
   
   suma = num1 + num2;
   
   cout << "La suma de los dos números es: " << suma;
   
   return 0;
}