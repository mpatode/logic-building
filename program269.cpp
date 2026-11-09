#include<iostream>
using namespace std;


double Addition(double No1, double No2)
{
    double Ans = 0.0;
    Ans = No1 + No2;
    return Ans;
}

int main()
{
    double iValue1 = 0.0, iValue2 = 0.0;
    double iRet = 0.0;

    cout<<"Enter first number : \n";
    cin>>iValue1;

    cout<<"Enter Second number : \n";
    cin>>iValue2;

    iRet = Addition(iValue1, iValue2);
    
    cout<<"Addition is : "<<iRet<<"\n";
    
    return EXIT_SUCCESS;
}