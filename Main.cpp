#include "Window.h" // for console output
#include <string>
#include "Inputs.h"
#include "Day01.cpp"

Window ActiveWindow;
int SelectedDay=1;
bool IncorrectInput;

void Start ();
void PrintMainMenu(int);


int main()
{
    Start ();
}

void PrintMainMenu (int NumSelected)
{
    std::string Output;
    Output =
    "= = = Advent of Code 2025 = = =\n\nSelect What Day's Code To Run\n";

    for (int i=1; i<=12 ; i++)
    {
        (i == NumSelected ? Output.append("> ") : Output.append("  "));
        Output.append("Day ");
        Output.append(std::to_string(i));
        Output.append("\n");
    }
    ActiveWindow.Print(Output);
}

void Start ()
{
    Inputs UserInput;
    while (true)
    {
        ActiveWindow.ClearScreen();
        PrintMainMenu(SelectedDay);
        UserInput = ActiveWindow.GetInput();

        switch (UserInput)
        {
        case Inputs::Up:
            if (SelectedDay >1)
                SelectedDay --;
            break;
        case Inputs::Down:
            if (SelectedDay <12)
                SelectedDay ++;
            break;
        case Inputs::Select:
            SelectDay();
            break;
        case Inputs:: Quit:
            return;
            break;
        case Inputs:: None:
            /* code */
            break;       
        default:
            IncorrectInput = true;
            break;
        }

    }
}

void SelectDay ()
{
    switch (SelectedDay)
    {
    case 1:
        /* code */
        break;
    case 2:
        /* code */
        break;
    case 3:
        /* code */
        break;
    case 4:
        /* code */
        break;
    case 5:
        /* code */
        break;
    case 6:
        /* code */
        break;
    case 7:
        /* code */
        break;
    case 8:
        /* code */
        break;
    case 9:
        /* code */
        break;
    case 10:
        /* code */
        break;
    case 11:
        /* code */
        break;
    case 12:
        /* code */
        break;
    
    default:
        break;
    }
}