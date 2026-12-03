#include "PolygonReDef.h"
#include <iostream>

using namespace std;

void PolygonReDef::setValues(int width, int height) {
    mWidth = width;
    mHeight = height;
}

void PolygonReDef::PrintArea() {
    cout << this->Area() << endl;
}