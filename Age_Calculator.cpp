#include<iostream>
using namespace std;
class birth
{
    public:
    int dd,mm,yyyy;
    void input()
    {
        cout<<"Enter your Birth Date(in dd mm yyyy)";
        cin>>dd>>mm>>yyyy;
    }
};
int main()
{
birth b1;
b1.input();
int cdd,cmm,cyyyy;
cout<<"Enter the current date(dd mm yyyy)";
cin>>cdd>>cmm>>cyyyy;
int days,months,years;
days=cdd-b1.dd;
months=cmm-b1.mm;
years=cyyyy-b1.yyyy;
if(days<0)
{
    days=days+30;
    months=months-1;
}
if(months<0)
{
    months=months+12;
    years=years-1;
}
cout<<"Your Current Age is "<<days<<" days "<<months<<" months "<<years<<" years ";
return 0;
}