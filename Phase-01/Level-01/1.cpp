


// Take a number and print whether it’s positive, negative, or zero.


// #include<iostream>
// using namespace std;
// int main()
// {
//     long long num ;
//     cin>>num;
//     if(num>0) cout<<"Positive!"<<endl;
//     if(num<0) cout<<"Negative!"<<endl;
//     if(num==0) cout<<"Zero!"<<endl;


//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string checkNumber(long long num) {
        if (num > 0)
            return "Positive!";
        else if (num < 0)
            return "Negative!";
        else
            return "Zero!";
    }
};

int main() {
    int t;
    cin >> t;

    Solution obj;

    while (t--) {
        long long num;
        cin >> num;

        cout << obj.checkNumber(num) << endl;
    }

    return 0;
}
