// Take a character and check if it’s a vowel or consonant.


#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
        //datatype function_name(){
        // }
        string solve(string var){
           if(var == "A" || var == "E" || var == "I" || var =="O" || var=="U") return "vowel";
           else if(var == "a" || var == "e" || var == "i" || var =="o" || var=="u") return "vowel";
           else return "alphabet";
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
        
        string var;
        cin>>var;
        //output
        cout << obj.solve(var)<< endl;
    }
    return 0;
}