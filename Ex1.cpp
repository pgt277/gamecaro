#include <iostream>
using namespace std;
#define N 50
int main()
{
    int n, a[N];
    cout << "n= ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "]= ";
        cin >> a[i];
    }

    int lar = -1e5;
    int sma = 1e5;

    for (int i = 0; i < n; i++)
    {

        if (a[i] % 2 == 0)
        {
            if (a[i] < sma)
                sma = a[i];
        }

        else if (a[i] % 2 == 1)
        {
            if (a[i] > lar)
                lar = a[i];
        }
    }
    if (lar == -1e5 || sma == 1e5)
    {
        if (lar == -1e5)
        {
            cout << "No odd number" << endl;
            cout << sma;
        }
        else if (sma = 1e5)
        {
            cout << "No even number" << endl;
            cout << lar;
        }
    }

    return 0;
}