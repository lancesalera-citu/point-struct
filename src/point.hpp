#include <iostream>

struct point {
    int x;
    int y;

    void move_x(int units) {
        x += units;
    }

    void move_y(int units) {
        y += units;
    }

    point* midpoint(const point& other) {
        point* midpoint = (point*) malloc(sizeof(point));
        midpoint->x = (this->x + other.x) / 2;
        midpoint->y = (this->y + other.y) / 2;
        return midpoint;
    }
};