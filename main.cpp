#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 20;
    int arrayOfElements[SIZE];
    srand(time(NULL));

    for (int i = 0; i < SIZE; i++)
    {
        arrayOfElements[i] = rand() % 1000;
    }
    cout << "Елементи масиву: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << arrayOfElements[i] << " ";
    }
    cout << endl;
    int max = arrayOfElements[0];

    for (int i = 1; i < SIZE; i++)
    {
        if (max < arrayOfElements[i])
        {
            max = arrayOfElements[i];
        }
    }
    cout << "Максимальне число = " << max << endl;
    int min = arrayOfElements[0];

    for (int i = 1; i < SIZE; i++)
    {
        if (min > arrayOfElements[i])
        {
            min = arrayOfElements[i];
        }
    }
    cout << "Мінімальне число = " << min << endl;
    int difference = max - min;
    cout << "Різниця між максимальним і мінімальним елементами = " << difference << endl;
}