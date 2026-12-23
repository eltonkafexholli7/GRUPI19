#include <iostream>
#include "funksionet.h"
using namespace std;

void bankomati()
{
    double bilanci = 100, shuma;
    int opsioni;

    do
    {
        cout << "1. Bilanci  2. Depozito  3. Terheq  0. Kthehu: ";
        cin >> opsioni;

        if (opsioni == 1)
        {
            cout << "Bilanci: " << bilanci << " euro" << endl;
        }
        else if (opsioni == 2)
        {
            cout << "Shuma per depozitim: ";
            cin >> shuma;
            if (shuma > 0)
            {
                bilanci += shuma;
            }
            else
            {
                cout << "Shume e gabuar" << endl;
            }
        }
        else if (opsioni == 3)
        {
            cout << "Shuma per terheqje: ";
            cin >> shuma;
            if (shuma > 0 && shuma <= bilanci)
            {
                bilanci -= shuma;
            }
            else
            {
                cout << "Shume e gabuar ose nuk keni mjete" << endl;
            }
        }
        else if (opsioni != 0)
        {
            cout << "Zgjedhje e gabuar" << endl;
        }
    } while (opsioni != 0);
}
