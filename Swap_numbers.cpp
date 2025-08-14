#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");
    int a = 10, b = 20, temp = 0;

    cout << "До обмена: "
        << "a = " << a << ", b = " << b << endl;

    temp = a;
    a = b;
    b = temp;

    cout << "После обмена: "
        << "a = " << a << ", b = " << b << endl;
}
