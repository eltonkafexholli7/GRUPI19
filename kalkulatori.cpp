#include <iostream>
#include "funksionet.h"
using namespace std;

void kalkulatori()
{
    double a, b;
    char operatori;

    cout << "Numri i pare: ";
    cin >> a;
    cout << "Operatori (+ - * /): ";
    cin >> operatori;
    cout << "Numri i dyte: ";
    cin >> b;

    if (operatori == '+')
    {
        cout << "Rezultati: " << a + b << endl;
    }
    if (operatori == '-')
    {
        cout << "Rezultati: " << a - b << endl;
    }
    if (operatori == '/')
    {
        if (b != 0)
        {
            cout << "Rezultati: " << a / b << endl;
        }
        else
        {
            cout << "Nuk mund te pjesetohet me 0" << endl;
        }
    }
    if (operatori == '*')
    {
        cout << "Rezultati: " << a * b << endl;
    }
}
