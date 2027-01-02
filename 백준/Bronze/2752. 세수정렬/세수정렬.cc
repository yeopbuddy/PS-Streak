/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    vector<int> nums(3);
    
    for(int i = 0; i < 3; i++)
    {
        cin >> nums[i];
    }

    sort(nums.begin(), nums.end());
    
    for(int i = 0; i < 3; i++)
    {
        cout << nums[i] << " ";
    }

    return 0;
}