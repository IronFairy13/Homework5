#pragma once
#include "Primitive.hpp"

class Rectangle : public Primitive 
{
    public:
    Rectangle (int x, int y, int width, int height) : x_(x), y_(y), width_(width), height_(height) {}
    void draw() const override {}
    std::string serialize() const override {return "Rectangle";}

    private:
    int x_;
    int y_;
    int width_;
    int height_;
};