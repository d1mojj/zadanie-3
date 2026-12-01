// Задание 3, часть 1. Скорость, чтобы успеть в аэропорт

#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    double distance; // расстояние в км
    double time;     // время в часах

    cout << "Расстояние до аэропорта (км): ";
    cin >> distance;
    cout << "За сколько часов нужно доехать: ";
    cin >> time;

    double speed = distance / time; // скорость = расстояние / время

    cout << "Нужно ехать со скоростью " << speed << " км/ч" << endl;

    return 0;
}
