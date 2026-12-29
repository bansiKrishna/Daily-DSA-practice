// Take a temperature value and print “Cold”, “Warm”, or “Hot” using range conditions.


#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
        //datatype function_name(){
        // }
        string solve(double temp){
            if(temp<16) return "cold";
            else if (45>temp>18) return "warm";
            else return "Hot";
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

        double temp;
        cin>>temp;
        //output
        cout << obj.solve(temp)<< endl;
    }
    return 0;
}