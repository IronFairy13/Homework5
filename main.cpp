#include "Controller.hpp"
#include <iostream>

int main()
{
    Model model;
    View view(model);
    Controller controller(model, view);

    controller.createDocument();
    controller.createPrimitive("Rectangle");
    controller.createPrimitive("Circle");
    view.render();
    controller.exportDocument("output.vec");

    std::cout << "Pu Pu Pu!" << std::endl;
    return 0;
}