// Check if a given year is a leap year.



#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
        //datatype function_name(){
        // }
        string solve(int year){
            if(year%4==0) return "Leap year";
            else return "not a Leap year";
        }
};

int main()
{
    int t;
    cin >> t;

    Solution obj;

    while (t--)
    {
        //input

        int year;
        cin>>year;
        //output
        cout << obj.solve(year)<< endl;
    }
    return 0;
}