#pragma once
#include <memory>
#include <string>

class Primitive 
{
    public:
    virtual ~Primitive() = default;
    virtual void draw () const = 0;
    virtual std::string serialize() const = 0;

    static std::unique_ptr<Primitive> deserialize(const std::string& data) 
    {return nullptr;}
};

