#include <iostream>
#include <vector>
#include <cctype>
using namespace std;
int main()
{
    int choice;
    cout<<"To check if a word is a palindrome...enter 1"<<'\n';
    cout<<"To check if no. is a palindrome...enter 2"<<'\n';
    cin>>choice;
    if (choice==1)
    {
        string s;
        string new_s="";
        cout<<"Enter a word:\t";
        cin>>s;
        vector<char> mystr;
        for (int x=0; x<s.length();x++)
        {
            s[x]=tolower(s[x]);
        }
        for (int i=s.length();i>0;i--)
        {
            mystr.push_back(s[i-1]);
        }
        for (char k:mystr)
        {
            new_s = new_s+k;
        }
        if (new_s==s)
        {
            cout<<"The word is a palindrome";
        }
        else
        {
            cout<<"the word is not a palindrome";
        }
    }
    else if (choice==2)
    {
        int m;
        string new_m="";
        cout<<"Enter a number:\t";
        cin>>m;
        string j = to_string(m);
        vector<char> mynum;
        for (int i=j.length();i>0;i--)
        {
            mynum.push_back(j[i-1]);
        }
        for (char l:mynum)
        {
            new_m = new_m+l;
        }
        if (new_m==j)
        {
            cout<<"The number is a palindrome";
        }
        else
        {
            cout<<"the number is not a palindrome";
        }
    }
    else
    {
        cout<<"invalid choice";
    }
    return 0;
}