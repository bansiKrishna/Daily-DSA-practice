// Check if a number is even or odd.

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
        //datatype function_name(){
        // }
        string solve(int num){
            if(num%2==0) return "Even!";
            else return "Odd";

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

        int num;
        cin>>num;
        //output
        cout << obj.solve(num) << endl;
    }
    return 0;
}