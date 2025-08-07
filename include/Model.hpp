#pragma once
#include "Document.hpp"

class Model {
    public: 
    Model() = default;
    Document& getDocument() {return document_;}
    private:
    Document document_;
};
