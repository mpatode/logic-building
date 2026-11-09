#include<iostream>
using namespace std;

template <class T>
class Arithmatic
{
    public:
        T No1;
        T No2;

        Arithmatic(T A, T B) //Constructor-Parameterized
        {
            No1 = A;
            No2 = B;
        }
        T Addition()    //Function-1
        {
            T Ans;
            Ans = No1 + No2;
            return Ans;
        }
        T Subtraction() //Function-2
        {
            T Ans;
            Ans = No1 - No2;
            return Ans;
        }

};

int main()
{
    // Arithmatic aobj1(10.5, 11.6);
    // Arithmatic aobj2(20.5, 21.6);

    // cout<<aobj1.Addition()<<"\n";
    // cout<<aobj2.Addition()<<"\n";

    // cout<<aobj1.Subtraction()<<"\n";
    // cout<<aobj2.Subtraction()<<"\n";
    
    return EXIT_SUCCESS;
}