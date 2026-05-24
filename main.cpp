#include <iostream>
#include <windows.h>

using namespace std;

double ploshchaPryamokutnyka(double dovzhyna, double shyryna) {
    return dovzhyna * shyryna;
}

double ploshchaTrykutnyka(double osnova, double vysota) {
    return (osnova * vysota) / 2;
}

double ploshchaKola(double radius) {
    return 3.14 * radius * radius;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int vybir;
    double a, b;

    cout << "Програма для обчислення площі геометричних фігур" << endl;
    cout << "1. Площа прямокутника" << endl;
    cout << "2. Площа трикутника" << endl;
    cout << "3. Площа кола" << endl;
    cout << "Оберіть пункт меню: ";
    cin >> vybir;

    if (vybir == 1) {
        cout << "Введіть довжину прямокутника: ";
        cin >> a;

        cout << "Введіть ширину прямокутника: ";
        cin >> b;

        cout << "Площа прямокутника = "
             << ploshchaPryamokutnyka(a, b) << endl;
    }
    else if (vybir == 2) {
        cout << "Введіть основу трикутника: ";
        cin >> a;

        cout << "Введіть висоту трикутника: ";
        cin >> b;

        cout << "Площа трикутника = "
             << ploshchaTrykutnyka(a, b) << endl;
    }
    else if (vybir == 3) {
        cout << "Введіть радіус кола: ";
        cin >> a;

        cout << "Площа кола = "
             << ploshchaKola(a) << endl;
    }
    else {
        cout << "Невірний вибір!" << endl;
    }

    return 0;
}