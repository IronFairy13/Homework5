#pragma once
#include "Model.hpp"
#include "View.hpp"
#include "Rectangle.hpp"
#include "Circle.hpp"
#include <string>

class Controller
{
public:
    Controller(Model &model, View &view)
        : model_(model), view_(view) {}

    void createDocument()
    {
        model_ = Model();
    }

    void importDocument(const std::string &filename)
    {
    }

    void exportDocument(const std::string &filename) const
    {
    }

    void createPrimitive(const std::string &type)
    {
        if (type == "Rectungle")
            model_.getDocument().addPrimitive(
                std::make_unique<Rectangle>(0, 0, 100, 100));
        else if (type == "Circle")
            model_.getDocument().addPrimitive(
                std::make_unique<Circle>(0, 0, 50));
    }

    void deletePrimitive(std::size_t index)
    {
        model_.getDocument().removePrimitive(index);
    }

private:
    Model &model_;
    View &view_;
};