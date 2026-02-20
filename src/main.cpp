#include <iostream>
#include "point.hpp"
using namespace std;

int main() {
    point* p = (point*) malloc(sizeof(point));
    p->x = 10;
    p->y = 20;

    cout << "Point p has coordinates: (" << p->x << ", " << p->y << ")" << endl;
    // cout << "(" << p2->x << ", " << p2->y << ")" << endl;

    // pass-by-value
    point p1 = {0, 10};
    point p2 = {10, 0};

    point* m = p1.midpoint(p2);

    // cout << "(" << m->x << ", " << m->y << ")" << endl;
    // cout << sizeof(point) << endl;
    return 0;
}