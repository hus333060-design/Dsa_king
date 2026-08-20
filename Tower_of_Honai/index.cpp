// // Tower of Hanoi  -- it is a one the  hardest problem in recurtion,so take it seuously.
// // first off we have to understand about problem what it want to say

// [sou==source and hel=helper and des=destrination]
//      |         |          |
//     ==         |          |  Disk 1 (smallest)
//    ===         |          |   Disk 2
//   ======       |          |   Disk 3
//  ========      |          |   Disk 4 (largest)
//    |           |          | 
//    sou         hel        des 
//    Rules in question:-
//    1.Ek time par only 1 disk move hogi
//    2.Badi disk kabhi choti ke uper nahi rakh sakte ho.
//    3.sab disks to A to C le jaana hai .

//    return karna hai min step (move) to take to all dist Sou -- des.
   
  
// Q. Largest disk ko move karna hai.
// Largest disk kis rod par jaayegi?
// Answer: Destination rod .
// To us waqt C khali honi chahiye.
// Aur A par bhi sirf largest disk bachni chahiye.
// Iska matlab baaki n-1 disks ke paas sirf ek hi jagah bachi:
// Helper rod.

// Observation 1:
// Largest disk move karne ke liye uske upar ki saari n-1 disks ko helper rod par le jana hi padega.
// Ye rules ki wajah se forced hai.

// TO n=4 hai  to n-1 ko adjecent karna hai helper rod par.for only 3 disk 
//      |         |          |
//     ==         |          |  Disk 1 (smallest)
//    ===         |          |   Disk 2
//   ======       |          |   Disk 3 (largest)
//    sou         hel        des 

//    to helper me kaise kare?
//    to kaise kre ye to n=3 hai n-1 isko des karna pega jabhi to all n=3 wali disk helper rod par kaam karegi.
//    in n-3


//     |         |          |
//    ==         |          |  Disk 1 (smallest)
//   ===         |          |   Disk 2 (largest)
//   sou         hel        des 

//    ab n-1(2) ko des rode par kaise hoga ??
//   Disk 1 ko help rod par sfit karna pegeda,jabhi kam n=2 ko des par karne sakte hai ,par n-1 (1) kaisw sfite kare?

  
//     |         |          |
//    ==         |          |  Disk 1 (smallest)
//   sou         hel        des 
  

//   noe follow all steps one by one.

//   tead to ans:-
    
   
//     |      |     |          |       |     |             |       |     |         |       |     |
//     |      |     |          |       |     |             |       |     |         |       |     |
//    ===     |     |  --->    |       |     |   ------>   |       |     |    ---> |       |     |    again des wlao kaise shift hoaga 
//   ======   |     |         ======   |     |             ======  |     ==        |       |     ==         
//  ========  ==    |        ========  ==    ===          ======== |     ===    ======== ======  ===
//    sou    hel   des        sou      hel   des           sou     hel   des      sou     hel    des

  
//   n-2 hai to n-1 to souce kar do phir des lft only ===  then souce se n-1 ko helpr rode shift kardo
//     |          |          |         |      |       |
//     |          ==         |         |      ==      |       
//     |         ===         |   ----> |      ===     | 
//    ========  ======       |         |     ======  ========
//    sou         hel        des      sou      hel        des 

// ab  helper n=3 ko n-1(2) kaise move katrte hia ? 
//         |      |       |                   |      |       |          |      |       |           |      |       == 
//         |      |       |        ------->   |      |       | ------>  |      |       |  ----->   |      |      ===
//   ----> |      |       ==                  ==     |     ======       |      |     ======        |      |     ======   
//       ===     ======  ========             ===    |    ========     ===    ==    ========       |    |    ========  
//       sou      hel        des              sou    hel      des      sou    hel      des


//       code kya hoga:-
//       void Toh(int n,int sour,int helper,int des)
//       {
//         if(n==1){
//             return;
//         }

//         Toh(n-1,socr,des,helper);
//         Toh(n-1,helper,sour,des)
//       }

#include <iostream>
#include <vector>
using namespace std;
int TOH(int n,int start,int helper,int destination)
{
     if(n==1){
      return 1;
     }

int count= TOH(n-1,start,destination,helper);
  count++;
 count=TOH(n-1, helper, start, destination);
  return count;
}
 int main()
 {
  int n=3;
  int start=1;
  int helper=2;
  int destination=3;
  int ans=TOH(n,start,helper,destination);
    cout<<count;
  return count;
 }

//  dekho code kaise kaam kar rha hai:-
//  Call 1:-
//  n=3
//  TOH(3, 1, 2, 3)
// A = 1
// B = 2
// C = 3

// Call 2:-TOH(2, 1, 3, 2)
// n=2
// A = 1
// B = 3
// C = 2

// Call 3:-
// TOH(1, 1, 3, 2)

// A = Start
// B = 2
// C = 3

  