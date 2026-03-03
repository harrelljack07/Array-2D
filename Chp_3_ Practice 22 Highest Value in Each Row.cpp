#include <iostream>
using namespace std;



int main()
{
    const int student = 3; 
    const int subject = 4; 

    int marks[student][subject];
    

    cout << "Enter 4 marks for 3 students:\n";

    for (int row = 0; row < 3; row++)
    {
        
        cout << "Student " << row + 1 << ": \n";
        for (int col = 0; col < 4; col++)
        {
            cin >> marks[row][col]; 
        }
        cout << endl;
    }

    for (int row = 0; row < 3; row++)
    {
        int max_value = marks[row][0];
        
        for (int col = 1; col < 4; col++)
        {
            if (max_value < marks[row][col])
            {
                 max_value = marks[row][col];
            } 
        }
        cout << endl;
        cout << "Student " << row + 1 << " highest value: " << max_value << endl;
    }

   

}