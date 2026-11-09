#include<iostream>
using namespace std;


double Addition(double No1, double No2)
{
    double Ans = 0.0;
    Ans = No1 + No2;
    return Ans;
}

float Addition(float No1, float No2)
{
    float Ans = 0.0;
    Ans = No1 + No2;
    return Ans;
}

int Addition(int No1, int No2)
{
    int Ans = 0.0;
    Ans = No1 + No2;
    return Ans;
}

int main()
{
    cout<<Addition(10, 11)<<"\n";   //int 
    cout<<Addition(10.5f, 11.3f)<<"\n"; //Float
    cout<<Addition(10.5, 11.3)<<"\n";   //Double
    
    
    return EXIT_SUCCESS;
}