#include <iostream>
#include <system_error>
using namespace std;

int main()
{
    char opcion;
    cout << "Ingrece una de las tres opciones, según el año bisiesto que quiera saber: In \n";
    cout << "opcion a: Años bisiestos desde O d.C HASTA 500 d.C \n";
    cout << "opcion b: Años bisiestos desde 500 d.C HASTA 1000 d.C \n";
    cout << "opcion c: Años bisiestos desde 1000 d.C HASTA 1500 d.C \n";
    cout << "opcion d: Años bisiestos desde 1500 d.C HASTA 2000 d.C \n";
    cout << "opcion e: Años bisiestos desde 2000 d.C HASTA 2500 d.C \n";
    cout << "opcion f: Años bisiestos desde 2500 d.C HASTA 3000 d.C \n";
    cin >> opcion;

    switch (opcion)
    {
    case 'a':
        cout << "Los años bisiestos son los siguientes: \n";

        for (int i = 0; i < 500; i = i + 4)
        {
            if (i % 4 == 0 && (i % 100 != 0 || i % 400 == 0))
            {
                cout << "_____" << i << "______" << endl;
            }
        }
        system("pause");
        break;

    case 'b':
        cout << "Los años bisiestos son los siguientes: \n";

        for (int i = 496; i < 1000; i = i + 4)
        {
            if (i % 4 == 0 && (i % 100 != 0 || i % 400 == 0))
            {
                cout << "_____" << i << "______" << endl;
            }
        }
        system("pause");
        break;

    case 'c':
        cout << "Los años bisiestos son los siguientes: \n";

        for (int i = 996; i < 1500; i = i + 4)
        {
            if (i % 4 == 0 && (i % 100 != 0 || i % 400 == 0))
            {
                cout << "_____" << i << "______" << endl;
            }
        }
        system("pause");
        break;

    case 'd':
        cout << "Los años bisiestos son los siguientes: \n";

        for (int i = 1496; i < 2000; i = i + 4)
        {
            if (i % 4 == 0 && (i % 100 != 0 || i % 400 == 0))
            {
                cout << "_____" << i << "______" << endl;
            }
        }
        system("pause");
        break;

    case 'e':
        cout << "Los años bisiestos son los siguientes: \n";

        for (int i = 1996; i < 2500; i = i + 4)
        {
            if (i % 4 == 0 && (i % 100 != 0 || i % 400 == 0))
            {
                cout << "_____" << i << "______" << endl;
            }
        }
        system("pause");
        break;

    case 'f':
        cout << "Los años bisiestos son los siguientes: \n";

        for (int i = 2496; i < 3000; i = i + 4)
        {
            if (i % 4 == 0 && (i % 100 != 0 || i % 400 == 0))
            {
                cout << "_____" << i << "______" << endl;
            }
        }
        system("pause");
        break;

    default:
        cout << "Usted ha ingresado una opción incorrecta";
        return 0;
    }

    return 0;
}