#pragma once

class PolygonReDef {

    protected:
        int mWidth;
        int mHeight;

    public:
        void setValues(int width, int height) {
            mWidth = width;
            mHeight = height;
        }
        virtual int Area() = 0;
        void PrintArea();
};