#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    cout << "Прізвище        : Шевченко" << endl;
    cout << "Ім'я            : Кирило" << endl;
    cout << "По батькові     : Сергійович" << endl;
    cout << "Стать           : чоловіча" << endl;
    cout << "Дата народження : 2003-11-05" << endl;
    cout << "Адреса          : пров. Відродження 75, м. Дніпро" << endl;
    cout << "Номер телефону  : +380 96 9710045" << endl;
    cout << "Місце навчання  : ДНУ іменні Олеся Гончара" << endl;
    cout << "Группа          : ПА-25у-1" << endl;
    cout << "Хобби           : програмування" << endl;
    return 0;
}
