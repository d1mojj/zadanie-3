// Задание 3, часть 3. Таблица стоимости поездки на трёх видах бензина

#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    double distance;    // км
    double consumption; // литров на 100 км
    double price1, price2, price3; // цена литра каждого бензина

    cout << "Расстояние (км): ";
    cin >> distance;
    cout << "Расход бензина на 100 км (л): ";
    cin >> consumption;
    cout << "Цена бензина А-92: ";
    cin >> price1;
    cout << "Цена бензина А-95: ";
    cin >> price2;
    cout << "Цена бензина А-98: ";
    cin >> price3;

    // Сколько литров уйдёт на всю дорогу
    double liters = distance * consumption / 100;

    cout << endl;
    cout << "Бензин\tЦена\tСтоимость поездки" << endl; // \t - табуляция (отступ)
    cout << "А-92\t" << price1 << "\t" << liters * price1 << endl;
    cout << "А-95\t" << price2 << "\t" << liters * price2 << endl;
    cout << "А-98\t" << price3 << "\t" << liters * price3 << endl;

    return 0;
}
