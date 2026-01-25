 #include <iostream>
 using namespace std;
 int main()
 {
  int n;
  cout<<"enter a no.";
  cin>>n;
  string s=to_string(n);
  vector<char> mynum;
  for (int i=s.length(); i>0; i--)
  {
    mynum.push_back(s[i-1]);
  }
  for (char k:mynum)
  {
    int m = k-'0';
    cout<<m;
  }
  return 0;
 }