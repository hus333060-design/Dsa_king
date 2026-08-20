// // 1.Array memory kaise store hota hai?
// int arr[5] = {10, 20, 30, 40, 50};
// Memory:
// Address        Value
// 1000  ------>   10
// 1004  ------>   20
// 1008  ------>   30
// 1012  ------>   40
// 1016  ------>   50

// we can each element got 4 byte

// 2.Array ke naam se realtion?
// jaise :- arr == &arr[0]
// you can check by cout<<arr;  and cout<<&arr[0];

// 3.Pointer ke throgh array ka address store karna.
// int *pre=arr;  par complier karta hai int *ptr = &arr[0];

// Memory:-
// arr
// 1000 <-- ptr
//  ↓
// +----+----+----+----+----+
// |10  |20  |30  |40  |50  |
// +----+----+----+----+----+


// 4.Dereference
// cout << *ptr;
// output :- 10,kyu? ptr -->1000 aur 10

// 5.Pointer Arithemetic
// ptr++;
// now    ptr ---> 1004
// and then deference cout<<*ptr; it will be print 20
// ye ptr=ptr+1;  se 1004 kaise?
// compiler ne kiya
// 1000 + sizeof(int)
// 1000 + 4
// 1004

// 6.Array indexing internally
// -- when we write it:-arr[2]
// Complier do it:-*(arr + 2)  
// it changes it:- *(1000+8)== *(1008)==20
// dono same hai 
// *(arr+2)==arr[2]

#include <iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    int *ptr=arr;
    //print the address of first variable
    // cout<<arr<<endl;
    // cout<<arr+0<<endl;
    // cout<<&arr[0]<<endl;
    // cout<<ptr<<endl;

    // // one example to print the address of second element
    // cout<<arr+1<<endl;
    // cout<<&arr[1]<<endl;
    // cout<<(ptr+1)<<endl;

    // print the 0 index value
    // cout<<arr[0]<<endl;
    // cout<<*(arr+0)<<endl;
    // cout<<*arr<<endl;
    // cout<<*ptr<<endl;

    // print the adress;
    // for (int i = 0; i < 5; i++)
    // {
    //     cout<<arr+i<<endl;
    //     cout<<ptr+i<<endl;
    // }
    // Print the value
    // for (int i = 0; i < 5; i++)
    // {
    //     cout<<*(arr+i)<<endl;
    //     cout<<*(ptr+i)<<endl;
    // }
    
    // pointer can also do ++,-- opeertions
    // for (int i = 0; i < 5; i++)
    // {
    //     cout<<*ptr<<endl;
    //     ptr++;
    // }

    // arr++, ye allowed nhi hai c++ ka rules hai rule hai yaad karlo kabhi kabhi acha hota hai
    
    return 0;
}

// 9.Funtion me pass karnte time
// void fun(int arr[])
// internally complier do:- void fun(int *arr)