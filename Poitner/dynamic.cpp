// // dynamic memory allocation.
// -- Memory from internally:-
// +----------------------+
// | Code (Text Segment)  |  <-- Program instructions
// +----------------------+
// | Global / Static Data |  <-- Global & static variables
// +----------------------+
// | Heap                 |  <-- Dynamic memory (new, malloc)
// |        ↑ grows up    |
// |                      |
// |                      |
// |        ↓ grows down  |
// | Stack                |  <-- Local variables, function calls
// +----------------------+
// 1.heap:- it takes most of part of memory. // 2.stack :- it takes small part of memory.

// whenever we runs the code , it generally goes in stack. 
// example
#include <iostream>
using namespace std;
int main(){
    // int n[10000000];
    // for (int i = 0; i <10000000; i++)
    // {
    //     cout<<&n[i];
    // }
    // ye par stack allocation hota hai.  like 1 element size=4 bytes to 10000000 × 4 == 40MB it is stack overflow, sloution hai heap me memory allocate karna. there we use new kwyword it return the address of heap memory allocation.stack automtaically memory delection ka kaam karta hai after work finish par heap me hamko mnually delete karna padta hai by delete keyword.
    // vectoe ko memoey allocation hoti hai heap me
    // int* n = new int[10000000];
    // for (int i = 0; i <10000000; i++)
    //  {
    //     cout<<&n[i];
    // }
    // delete [] n;  // yaha par delete ho n jisko point kar rha usko

    // more example
//     int* a=new int;
//      *a=3;

//      int n;
//      cin>>n;
//      int *ptr=new [n];
//     return 0;
// }

