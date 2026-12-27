/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n;
    
    cin >> n;
    
    for(int i = 0; i < n; i++)
    {
        string s;
        
        cin >> s;
        
        if(s == "Algorithm")
        {
            cout << 204;
        }
        else if(s == "DataAnalysis")
        {
            cout << 207;
        }
        else if(s == "ArtificialIntelligence")
        {
            cout << 302;
        }
        else if(s == "CyberSecurity")
        {
            cout << "B101";
        }
        else if(s == "Network")
        {
            cout << 303;
        }
        else if(s == "Startup")
        {
            cout << 501;
        }
        else if(s == "TestStrategy")
        {
            cout << 105;
        }
        cout << "\n";
    }

    return 0;
}