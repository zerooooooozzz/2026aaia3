//week13-1b.cpp SOIT108_Advance_011
# include <iostream>
using namespace std;
int main()
{
    int N;
    cin>>N;
    int s=N%60;
    int m=N/60%60;
    int h=N/60/60%60;
    cout.fill('0');
    cout.width(2);
    cout<<h;
    cout<<":";
    cout.fill('0');
    cout.width(2);
    cout<<m;
    cout<<":";
    cout.fill('0');
    cout.width(2);
    cout<<s;
}
