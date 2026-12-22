/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <iostream>

using namespace std;

int main()
{
    int lam;
    
    cin >> lam;
    
    if(620 <= lam && lam <= 780)
    {
        cout << "Red";
    }
    else if(590 <= lam && lam < 620)
    {
        cout << "Orange";
    }
    else if(570 <= lam && lam < 590)
    {
        cout << "Yellow";
    }
    else if(495 <= lam && lam < 570)
    {
        cout << "Green";
    }
    else if(450 <= lam && lam < 495)
    {
        cout << "Blue";
    }
    else if(425 <= lam && lam < 450)
    {
        cout << "Indigo";
    }
    else if(380 <= lam && lam < 425)
    {
        cout << "Violet";
    }

    return 0;
}