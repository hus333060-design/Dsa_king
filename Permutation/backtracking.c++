// //  What is not backtracking.
//             //                  ◯
//             //       ┌───────────┼───────────┐
//             //       │           │           │
//             //      ◯         ◯           ◯
//             //   ┌──┴──┐     ┌──┴──┐     ┌──┴──┐
//             //   │     │     │     │     │     │
//             //   ◯     ◯    ◯   ◯     ◯    ◯
//             //   │     │      │     │     │     │
//             //   ◯     ◯    ◯    ◯    ◯    ◯

//             leap node par wale node par jaate hai ◯ aur phir level 3 se 2 wlae node par jaan hai to us node par backtrak kar dete hai , by undo ---------XXXXXXXXXXX it is not a backtracking and it always makes u confusing ham asa kuch karte hi uper node par jaa maually ye kaam recursion auto by call stack se kar deta hai 

// What is the backtracking?
// Backtracking=== Recursion control +  pass value by refernece
// value by refernce:- har call stack ek array/string ko point kardega throgh out excution if you changes in any stack it will changed in other stack also.
// Aur Yaha par answer path me milta hai 

// // smjhte hai ek example se:-
//  4 step le kar merko home par pahuchana hai kya combination hoge?
//                     N



//          W     W      
// W       ---- ----  me                    E 
//         |
//       S |    

//       S |     
//         | 
//      [Home]
//                     S

            

// kya hamko me se East  ya N ki aur step lene ki need hai hai ??
// Nahi to is recustion choice ko control karne me backtraning help karta hai 

// // Identity problem of Backtracking.
// 1.Choices + Decision.
// 2.All Combinations.
// 3.Control recurstion.

// // in the backbracker question can be by noraml recursion ( pass by value)

// //  Generalization of  of backtracking
//   Recap:-
//   |--- Recursion is a parent of bt.
//   |--- There can be too much number of choices
//   |--- Controlled recursion choices
//   |--- Pass by reference 

//   psedo code :-
//   1. Recusion is a parent o

//   fun()
//    base conditon

//    fun()

//    2.Number of choices is usally large it can be be variable 
//     fun ke ander ham baar fun call nhi kar sakte to
//      pattern code:-
//     fun ()
//     base conditon

//     for(){
//         fun()
//     }

//     3.controlled recursion:- hamko unwanted braches jo choices se ban rhi usko controlled karna hai, jaise above exampple me smjhya tha as in direction == N || E to recurion call mat karo.
//     fun ()
//     base conditon

//     for(c---choices){
//         if()-- condition check ki is brach ko bana chahiye ya nhai
//         fun()
//     }

//     4.Pass by refernce / Pass By value

// -- it is most improtant
// lead node par hai to agar ham leaf node change karna chahte hai before call stack fun se to ye ham kar sakte hai -- by refernce se aur changes kaise karte hai reverte karkar (undo)
// Example:-
//  fun (variable &V)
//     base conditon

//     for(c---choices){
//         if()-- condition check ki is brach ko bana chahiye ya nhai
//         fun()
//   reverte logic (prev state)
//     }

// Pemutaion of string
// String Permuation
// let's understand from basics
// Permuatation :- it means do arrgarment in different order , as in:-
// Ex:- "ABC"
// they are permutations:-"ABC", "ACB", "BAC", "BCA", "CAB", "CBA

// ```````````````````Permuation should be uniqu```````````````````````````

// and how much arrgement will be created by elements
// total permutations=n!
// here 3!=6

// par mne ase bol diya ki N! hi hoga?
// Ans:- We know , size of given string == size of permuataion string 
// we can say 
// __ , __ , __ 
// |     |    |
// 3  *  2 *  1=6 

// // har index par choices 0th par A,B,C tino me me kiyo bhi aa sakta hai 
// // phir 0th fill hogaya 1st par 2 choices
// // phir 1th fill hogaya 2st par 1 choices

//                                           ""
// // //                  __________________/    \   \_________________                            
// // //                  |                      |                     |
// // //                 "A"                    "B"                    "C" 
// // //             /        \               /      \               /      \
// // //          "AB"       "AC"           "BA"     "BC"          "CA"    "CB"
// // //          /            \              /       \            /          \
// // //        "ABC"       "ACB"         "BAC"      "BCA"       "CAB"       "CBA"


// They all are unqiue bcz elemet all are unquie

// unqiun AAB                            ""
//                  __________________/    \   \_________________                            
//                  |                      |                     |
//                 "A"  (it need to choose?)"A"                   "B" 
//             /        \               /      \               /      \
//          "AA"       "AB"           "AA"       "AB"        "BA"    "BA"  (it need to choose?)
//          /            \              /       \            /          \
//        "AAB"       " ABB"         "AAB"       " ABB"     "BAA"       "BAA"

// dekho kya new branch create ho ham isliye kare???   1      0
// A index par A 1 par to ham simply bol sakte hai  (s[i]==s[i-1])  to continue; kardo par 0 A to always unquie hi conderting kar jaayega.  if(i>0 & s[i]==s[i-1] )

// yaha par to easy kya hoga B wali me dekhi ham right brach me nhi jaana to kya kaise hoga mtlb bane hi thi ??

//     //  "B" 
// //    /      \
// //   "BA"    "BA"  (it need to choose?)  to isme bhi same condition use hogi niche smjhte hai?
// //    /         \                     
// //  "BAA"      "BAA"

// "BAA"--"BA"--"B"(i=1)  [F,F,T] par hamko nhi BA wla to kya kare? !visited[i-1] ye bata rha hai A nhi lena 
// condition hogi   