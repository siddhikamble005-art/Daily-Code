#include<iostream>
using namespace std;

class Arithmatic
{
    public :

    int No1;
    int No2;

    Arithmatic(int A ,int B)
    {
        No1 = A ;
        No2 = B;
    }

    int Addition()
    {
        int Ans = 0;
        Ans = No1 + No2;

        return Ans;
    };

    int main()
    {
        Arithmatic aobj(10,20);

        cout<<aobj.Addition()<<"\n";
    }
}