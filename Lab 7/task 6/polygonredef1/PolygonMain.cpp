//#include "Polygon.h"
#include "Rectangle.h"
#include "Triangle.h"

using namespace std;

int main() {
    Rectangle rect;
    Triangle trgl;
    Polygon * pPoly1 = &rect;
    Polygon * pPoly2 = &trgl;
    pPoly1->setValues(4,5);
    pPoly2->setValues(4,5);
    pPoly1->PrintArea();
    pPoly2->PrintArea();
    return 0;
}