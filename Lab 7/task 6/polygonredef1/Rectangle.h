#pragma once
#include "Polygon.h"

class Rectangle : public Polygon{
    public:
        int Area();
        Rectangle(int width, int height) {
            mWidth = width;
            mHeight = height;
        }
};