#include <iostream>
#include "funksionet.h"
using namespace std;

void raportiKlases()
{
    const int studentet = 5;
    int piket[studentet];
    int shuma = 0, kaluan = 0, meIMiri = 0;

    for (int i = 0; i < studentet; i++)
    {
        do
        {
            cout << "Piket e studentit " << i + 1 << " (0 - 100): ";
            cin >> piket[i];
        } while (piket[i] < 0 || piket[i] > 100);

        shuma += piket[i];
        if (piket[i] >= 50)
        {
            kaluan++;
        }
        if (piket[i] > piket[meIMiri])
        {
            meIMiri = i;
        }
    }

    cout << "Mesatarja: " << (float)shuma / studentet << endl;
    cout << "Kaluan: " << kaluan << ", ngelen: " << studentet - kaluan << endl;
    cout << "Me i miri: studenti " << meIMiri + 1 << " me " << piket[meIMiri] << " pike" << endl;
}
