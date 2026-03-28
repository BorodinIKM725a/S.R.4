#include <iostream>
#include <stdlib.h>
using namespace std;

int main() 
{
    int a[10];

    cout << "Do: ";
    for (int i = 0; i < 10; i++) 
    {
        a[i] = rand() % 100;
        cout << a[i] << " ";
    }
    for (int i = 0; i < 5; i++) 
    {
        int vre = a[i];
        a[i] = a[9 - i];
        a[9 - i] = vre;
    }
    cout << "\nPislya: ";
    for (int i = 0; i < 10; i++) cout << a[i] << " ";
    cout << "\n";
}