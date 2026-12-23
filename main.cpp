#include <iostream>
#include <cstdlib>
#include <ctime>
#include "funksionet.h"
using namespace std;

int main()
{
    int zgjedhja;
    srand(time(0)); // numer tjeter ne cdo ekzekutim

    do
    {
        cout << endl
             << "Cfare deshironi te perdorni?" << endl;
        cout << "1. Kalkulatori" << endl;
        cout << "2. Gjeje numrin" << endl;
        cout << "3. Raporti i klases" << endl;
        cout << "4. Bankomati" << endl;
        cout << "0. Dalja" << endl;
        cout << "Zgjedhja: ";
        cin >> zgjedhja;

        switch (zgjedhja)
        {
        case 1:
            kalkulatori();
            break;
        case 2:
            gjejeNumrin();
            break;
        case 3:
            raportiKlases();
            break;
        case 4:
            bankomati();
            break;
        case 0:
            cout << "Mirupafshim!" << endl;
            break;
        default:
            cout << "Zgjedhje e gabuar" << endl;
            break;
        }
    } while (zgjedhja != 0);

    return 0;
}
