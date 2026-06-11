#include<iostream>
using namespace std;
int main()
{
    float rp,dl,i;
    cout<<"CURRENCY CONVERTOR:"<<endl;
    cout<<"press'1': for US Dollar to Rupees"<<endl;
    cout<<"press'2': for Rupees to US Dollar"<<endl;
    cin>>i;
    if(i==1)
    {
        cout<<"Enter the Money value in US Dollar";
        cin>>dl;
        rp=dl*95.06;
        cout<<rp<<" INR";
    }
    if(i==2)
    {
        cout<<"Enter the Money value in Indian Rupees";
        cin>>rp;
        dl=rp/95.06;
        cout<<dl<<" US Dollars";
    }
    
    return 0;

}