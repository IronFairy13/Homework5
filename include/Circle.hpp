#pragma once
#include "Primitive.hpp"

class Circle : public Primitive
{
    public: 
    Circle(int x, int y, int rad)
     : x_(x), y_(y), radius_(rad) {}
    void draw() const override {}
    std::string serialize()const override {return "Circle";}
    
    private:
    int x_;
    int y_;
    int radius_;
};