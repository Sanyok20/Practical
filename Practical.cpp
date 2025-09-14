#include <iostream>
using namespace std;
#include <windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    int seconds; 
    cout << "Введіть час у секундах, що минув з початку дня : ";
    cin >> seconds;
    int hours = seconds / 3600;
    int minutes = (seconds % 3600) / 60;
    int time_in_second = seconds % 60;
    cout << "Поточний час " << hours << " годин " << minutes << " хвилин " << time_in_second << " секунд " << "\n";
    int remain_seconds = 3600 * 24 - seconds;
    int remain_hours = remain_seconds / 3600;
    int remain_minutes = (remain_seconds % 3600) / 60;
    int remain_time_seconds = remain_seconds % 60;
    cout << "Час, що залишився до півночі " << remain_hours << " годин " << remain_minutes << " хвилин " << remain_time_seconds << " секунд " << "\n";
    cout << "---------------------------------------------------------\n";
    double diameter = 0;
    cout << "Введіть діаметр оркужності : ";
    cin >> diameter;
    double s = 3.14 * (diameter / 2) * (diameter / 2);
    cout << "Площа окружності = " << s << " см^2\n";
    double p = 2 * 3.14 * (diameter / 2);
    cout << "Периметр оркужності = " << p << " см\n";
    cout << "-------------------------------\n";
    int num1;
    int num2;
    cout << "Введіть два числа через пробіл : ";
    cin >> num1 >> num2;
    int sum = num1 + num2;
    int product = num1 * num2;
    float average = (num1 + num2) / 2.0;
    cout << "Сума двох чисел = " << sum << "\n" << "Добуток двох чисел = " << product << "\n" << "Середнє арифметичне двох чисел = " << average << "\n";
    cout << "------------------------------------\n";
    int number1;
    int number2;
    int number3;
    cout << "Введіть три числа через пробіл : ";
    cin >> number1 >> number2 >> number3;
    int sum_of_nums = number1 + number2 + number3;
    int product_of_nums = number1 * number2 * number3;
    float average_of_nums = (number1 + number2 + number3) / 3.0;
    cout << "Сума трьох чисел = " << sum_of_nums << "\n" << "Добуток трьох чисел = " << product_of_nums << "\n" << "Середнє арифметичне трьох чисел = " << average_of_nums << "\n";
    cout << "-----------------------------------------\n";
    int cost;
    int quantity;
    int percent;
    cout << "Введіть вартість одного ноутбука в гривнях: ";
    cin >> cost;
    cout << "Введіть їхню кількість : ";
    cin >> quantity;
    cout << "Введіть відсоток знижки : ";
    cin >> percent;
    float discount_sum = (cost * quantity) * (percent / 100.0);
    float total_sum = (cost * quantity) - discount_sum;
    cout << "Загальна сума замовлення = " << total_sum << " грн\n";
    cout << "------------------------------------\n";
    int sales;
    cout << "Введіть загальну суму угод менеджера за місяць в доларах : ";
    cin >> sales;
    int salary = 100 + (sales * 0.05);
    cout << "Підсумкова зарплата менеджера = " << salary << "$\n";
    cout << "------------------------------------\n";
    float file_size;
    cout << "Введіть розмір одного файлу в гігабайтах : ";
    cin >> file_size;
    float speed;
    cout << "Введіть швидкість інтернет-з'єднання в бітах на секунду : ";
    cin >> speed;
    int total_time = (file_size * 1024 * 1024 * 1024 * 8) / speed;
    int upload_hours = total_time / 3600;
    int upload_minutes = (total_time % 3600) / 60;
    int upload_seconds = total_time % 60;
    cout << "Файл завантажиться за " << upload_hours << " годин " << upload_minutes << " хвилин " << upload_seconds << " секунд " << "\n";
    cout << "-------------------------------------------------\n";
}



    


