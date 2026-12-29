// Take three numbers and print the largest.


#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
        //datatype function_name(){
        // }
        string solve(int a, int  b,int c){
            if (a >= b && a >= c)
            return to_string(a) + " is largest";

        else if (b >= a && b >= c)
            return to_string(b) + " is largest";

        else
            return to_string(c) + " is largest";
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

        int a ,b,c;
        cin>>a>>b>>c;
        //output
        cout << obj.solve(a,b,c)<< endl;
    }
    return 0;
}