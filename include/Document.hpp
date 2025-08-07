#pragma once
#include "Primitive.hpp"
#include <vector>

class Document
{
public:
    Document() = default;
    void addPrimitive(std::unique_ptr<Primitive> primitive)
    {
        primitives_.push_back(std::move(primitive));
    }
    void removePrimitive(std::size_t index)
    {
        if (index < primitives_.size())
            primitives_.erase(primitives_.begin() + index);
    }
    const std::vector<std::unique_ptr<Primitive>>& getPrimitive() const {
        return primitives_;
    }

private:
    std::vector<std::unique_ptr<Primitive>> primitives_;
};