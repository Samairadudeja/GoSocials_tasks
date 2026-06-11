#include<iostream>
using namespace std;
int main()
{
    float p,r,t,si,amt;
    cout<<"Enter Principal amount in Rupees,Rate of Interest and Time (in years)";
    cin>>p>>r>>t;
    si=(p*r*t)/100;
    cout<<"Simple Interest is "<<si;
    amt=si+p;
    cout<<"\n Total Amount is "<<amt;
    return 0;

}