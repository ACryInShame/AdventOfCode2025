#include "Window.h"
#include <curses.h> // Console Window controls
#include <string>

Window::Window()
{
    initscr();
    keypad(stdscr, TRUE);
}

void Window::ClearScreen()
{
    clear();
}

Inputs Window::GetInput()
{
    int TempSelection = getch();
    switch (TempSelection)
    {
    case KEY_UP:
        return Inputs::Up;
        break;
    case KEY_DOWN:
        return Inputs::Down;
        break;
    case '\n': // Enter KEy
        return Inputs::Select;
        break;
    case 27: //ESC key
        return Inputs::Quit;
        break;
    
    default:
        return Inputs::None;
        break;
    }
}

void Window::Print(std::string Output)
{
    printw("%s", Output.c_str());
}
