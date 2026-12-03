#pragma once

#include "Polygon.h"

class Triangle : public Polygon {
    public:
        int Area() override;
        Triangle(int width, int height) {
            mWidth = width;
            mHeight = height;
        }
};