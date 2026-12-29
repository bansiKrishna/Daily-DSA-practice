// Check if a number is divisible by both 3 and 5.
// Check if a number is divisible by 5.

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
        //datatype function_name(){
        // }
        string solve(int num){
            if(num%3==0 & num%5==0) return "Divisible";
            else return "Not divisible";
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
        cout << obj.solve(num)<< endl;
    }
    return 0;
}