#pragma once
#include <string>
#include "Inputs.h"

class Window
{
    public:
    Window ();
    void ClearScreen ();
    Inputs GetInput ();
    void Print (std::string);
    private:
};