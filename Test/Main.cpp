#include <iostream>
#include "rectangle.h"

using namespace std;

int main() {
    Rectangle rect(3, 4);
    cout << "Прямоугольник:" << endl;
    cout << "Периметр: " << rect.perimeter() << endl;
    cout << "Площадь: " << rect.area() << endl;
    cout << "Диагональ: " << rect.diagonal() << endl;

    return 0;
}
