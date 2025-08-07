#pragma once
#include "Model.hpp"

class View
{
    public :
    explicit View(Model &model) : model_(model) {}
    void render() const
    {
        for (const auto &primitive : model_.getDocument().getPrimitive())
        {
            primitive->draw();
        }
    }

private:
    Model &model_;
};
