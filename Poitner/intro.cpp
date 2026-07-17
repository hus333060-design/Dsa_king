// Pointers
// Part 1: Computer ko variable ka address kaise pata chalta hai?
// int a = 10; // Compiler bolta isko store karne ke liye memory chahiye,pa Compiler kty bolta hai??
// To int dekta hai Compiler aur Os ko bolta hai 4 type ki memory store karni hai OS Ram me store karva deta hai

// par abhi ke liye COmplier ne store kar store li
// 500           // yaha par 500 address me a store hai yehi 500--adress link hota hai Ram me
// -----           like 500--binary me ho ram me store ho jaata hai is par 'a' store ho jaata  
// | a |           aue interanlly bolo to 'a' bhi binary me store hoga after coverting in Ascii
// -----

// isko access hi karna hai use karne ke liye,to...
// cout << a;

// to Jo Compiler data store kar rha hai na isko tabular way me store kar leta hai kuch asa:-
// | Variable | Address |
// | -------- | ------- |
// | a        | 500     |
// | b        | 800     |
// | c        | 1200    |

// TO CPU ko operation karna hai access karne hai,to CPu os ko req karta hai aur Os segment table se address leta hai -- jo ram me link hai  -- os 500 ko ram address me convert karra --CPU ko batata deta bhai is address ko excute karna hai,to excute ho jaata hai



// now when we  did use 4 bytes :- int a = 10;
//  To  ye ram 4 bytes lega
// 500,501,502,503 
// segemant table me only starting address hota hai ram ke acccess variable ka for a

// Note .
//  Suppose 32 bits ka OS hai to kuch asa kerega har variable ke lye for example=10
// 00000000
// 00000000
// 00000000
// 00001010

// 32-bit aur 64-bit System????
// 32 bit system  to 4 bytes me divides kar dega har byte hoga 8 bit ka = 4*8=32 bit ka system ho gya na
 
// aur 4GB==2^32 Bytes

// How RAM see by inide in term of addressing?
// RAM:- Byte Addressable mtlb har byte ka apna address hota hai. jaise 1 box-0 (000) , 2 box 1(001) ,3 box (011) .. 2^32-1 tak if it ram is 4GB to ntice kiya har byte ko adress 3 bit assing ho rhi hai,2^3 = 8 address hai

// +----+
// |    |  - 1 Byte ki storage mtlb 1 Byte==8 bit  ye box 8bit store kar sakta (11111111)
// +----+
// |    |
// +----+
// |    |
// +----+
// |    |€
// +----+



// Pointers
// to store address of variable 
// int a=12;
// int *ptr=&a;
// cout<<ptr; ptr me memory address
// cout<<*ptr; isko bolte hai dereferening mtlb whichever variable ptr is poiting access value of it not address

