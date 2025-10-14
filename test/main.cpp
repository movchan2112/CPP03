#include <iostream>

class Point {
private:
    int x;

public:
    const int& getX() { x = 12; return x; } // возвращаем ССЫЛКУ
};

int main() {
    Point p;
    // p.getX() = 10;   // ✅ можно изменить x через результат функции!
    std::cout << p.getX() << std::endl;
}
