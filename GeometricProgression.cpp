#include <iostream>
#include <cmath>
#include <cstdlib>
#include <windows.h> 

using namespace std;

class GeometricProgression
{
private:
    double firstElement;
    double zn;

public:

    GeometricProgression();
    GeometricProgression(double first, double z);
    GeometricProgression(const GeometricProgression& other);

    double getFirstElement() const;
    double getZn() const;
    void setFirstElement(double first);
    void setZn(double z);

    void Input();
    void Print() const;

    GeometricProgression Add(GeometricProgression other) const;
    GeometricProgression Sub(GeometricProgression other) const;
    GeometricProgression Multiply(double number) const;
    double GetSum(int n) const;
    double GetElement(int n) const;
    bool isEqual(GeometricProgression other) const;
};

GeometricProgression::GeometricProgression()
{
    firstElement = 1.0;
    zn = 1.0;
}

GeometricProgression::GeometricProgression(double first, double z)
{
    if (z == 0)
    {
        abort();
    }
    firstElement = first;
    zn = z;
}

GeometricProgression::GeometricProgression(const GeometricProgression& other)
{
    firstElement = other.firstElement;
    zn = other.zn;
}

double GeometricProgression::getFirstElement() const
{
    return firstElement;
}

double GeometricProgression::getZn() const
{
    return zn;
}

void GeometricProgression::setFirstElement(double first)
{
    firstElement = first;
}

void GeometricProgression::setZn(double z)
{
    if (z == 0)
    {
        abort();
    }
    zn = z;
}

void GeometricProgression::Input()
{
    cout << "Введіть початковий елемент та коефіцієнт прогресії через пробіл: ";
    cin >> firstElement >> zn;

    if (zn == 0)
    {
        abort();
    }
}

void GeometricProgression::Print() const
{
    cout << "Прогресія: b1 = " << firstElement << ", q = " << zn << endl;
}

GeometricProgression GeometricProgression::Add(GeometricProgression other) const
{

    if (zn != other.zn)
    {
        abort();
    }

    GeometricProgression result;
    result.firstElement = firstElement + other.firstElement;
    result.zn = zn;
    return result;
}

GeometricProgression GeometricProgression::Sub(GeometricProgression other) const
{
    if (zn != other.zn)
    {
        abort();
    }

    GeometricProgression result;
    result.firstElement = firstElement - other.firstElement;
    result.zn = zn;
    return result;
}

GeometricProgression GeometricProgression::Multiply(double number) const
{
    GeometricProgression result;
    result.firstElement = firstElement * number;
    result.zn = zn;

    return result;
}

double GeometricProgression::GetSum(int n) const
{
    if (n <= 0) abort();

    if (zn == 1.0) //щоб уникнути помилки ділення на 0
    {
        return firstElement * n;
    }
    //формула суми: S_n = b1 * (q^n - 1) / (q - 1)
    return (firstElement * (pow(zn, n) - 1)) / (zn - 1);
}

double GeometricProgression::GetElement(int n) const
{
    if (n < 1) abort();

    // формула n-го члена: b_n = b1 * q^(n-1)
    return firstElement * pow(zn, n - 1);
}

bool GeometricProgression::isEqual(GeometricProgression other) const
{
    if (firstElement == other.firstElement && zn == other.zn)
        return true;
    else
        return false;
}

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "Демонстрація створення об'єктів:" << endl;
    GeometricProgression p1(2.0, 3.0);
    GeometricProgression p2(5.0, 3.0);
    GeometricProgression p3;

    cout << "p1 "; p1.Print();
    cout << "p2 "; p2.Print();
    cout << "p3 (за замовчуванням) "; p3.Print();

    cout << "\nЗміна p3 через сеттер" << endl;
    p3.setFirstElement(10.0);
    p3.setZn(2.0);
    cout << "p3 (після змін) "; p3.Print();

    GeometricProgression p4 = p1.Add(p2);
    cout << "\nРезультат додавання p1 і p2: "; p4.Print();

    GeometricProgression p5 = p2.Sub(p1);
    cout << "Результат віднімання p1 від p2: "; p5.Print();

    GeometricProgression p6 = p1.Multiply(4.0);
    cout << "Результат множення p1 на 4: "; p6.Print();

    cout << "3-й елемент прогресії p1: " << p1.GetElement(3) << endl;
    cout << "Сума перших 5-х елементів p1: " << p1.GetSum(5) << endl;

    if (p1.isEqual(p2)) cout << "p1 та p2 рівні" << endl;
    else cout << "p1 та p2 не рівні" << endl;

    cout << "\nВведення з клавіатури" << endl;

    GeometricProgression p7;
    p7.Input();
    cout << "Ви ввели: "; p7.Print();

    return 0;
} 