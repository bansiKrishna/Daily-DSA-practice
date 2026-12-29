// Take two numbers and print the larger one.


#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
        //datatype function_name(){
        // }
        string solve(int a, int  b){
            if(a>b) return a+"is larger";
            else b+"is larger";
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

        int a ,b;
        cin>>a,b;
        //output
        cout << obj.solve(a,b)<< endl;
    }
    return 0;
}