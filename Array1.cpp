#include<iostream>
#include<array>
using namespace std;
int main()
{
    array <int,5>a1={10,20,30};
    array <string,4>a2;
    array <int,5>a4=a1;

    //how to access array elements
    //1) [] there is no upper bound check
    for(int i=0;i<=6;i++)
        cout<<a1[i]<<" ";
    cout<<endl;

    //2) at() | Upper bound check
    try{
    for(int i=0;i<=6;i++)
        cout<<a1.at(i)<<" ";
    }
    catch(out_of_range e)
    {
        cout<<"Array index out of range";
    }
    cout<<endl;

    //3) Implicit iterator
    for(int item:a1)
        cout<<item<<" ";
    cout<<endl;

    //4) Explicit Iterator
    array<int,5>::iterator it;
    it=a1.begin();
    for(it=a1.begin();it!=a1.end();it++)
    {
        cout<<*it<<" ";
    }
    cout<<endl;


    array<int,5>::reverse_iterator rit;
    for(rit=a1.rbegin();rit!=a1.rend();rit++)
    {
        cout<<*rit<<" ";
    }
    cout<<endl;
    array<int,5>::const_iterator cit;
    for(cit=a1.cbegin();cit!=a1.cend();cit++)
    {
        cout<<*cit<<" ";
    }
    cout<<endl;
    array<int,5>::const_reverse_iterator crit;
    for(crit=a1.crbegin();crit!=a1.crend();crit++)
    {
        cout<<*crit<<" ";
    }
    cout<<endl;
    /*
    array class provides random access iterator
    */

    cout<<a1.back()<<endl;
    cout<<a1.front()<<endl;
    cout<<a1.empty()<<endl;
    cout<<a2.empty()<<endl;
    cout<<*a1.data()<<endl;
    cout<<a1.size()<<endl;
    cout<<endl;
    return 0;

}
