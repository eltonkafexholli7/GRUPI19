#include <iostream>
#include <cstdlib>
#include "funksionet.h"
using namespace std;

void gjejeNumrin()
{
    int sekreti = rand() % 20 + 1; // numer prej 1 deri ne 20
    int provimi;

    do
    {
        cout << "Gjeje numrin (1 - 20): ";
        cin >> provimi;

        if (provimi < sekreti)
        {
            cout << "Me larte!" << endl;
        }
        else if (provimi > sekreti)
        {
            cout << "Me poshte!" << endl;
        }
        else
        {
            cout << "Sakte! E gjetet numrin." << endl;
        }
    } while (provimi != sekreti);
}
