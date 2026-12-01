// Задание 3, часть 2. Стоимость поездки на скутере

#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int h1, m1, s1; // время начала
    int h2, m2, s2; // время окончания

    cout << "Время начала (часы минуты секунды через пробел): ";
    cin >> h1 >> m1 >> s1;
    cout << "Время окончания (часы минуты секунды через пробел): ";
    cin >> h2 >> m2 >> s2;

    // Переводим всё в секунды, так проще считать
    int start = h1 * 3600 + m1 * 60 + s1;
    int end   = h2 * 3600 + m2 * 60 + s2;

    int seconds = end - start;

    double minutes = seconds / 60.0; // 60.0 - чтобы получить дробные минуты
    double price = minutes * 2;      // 1 минута = 2 гривны

    cout << "Поездка длилась " << minutes << " мин." << endl;
    cout << "Стоимость: " << price << " грн" << endl;

    return 0;
}
