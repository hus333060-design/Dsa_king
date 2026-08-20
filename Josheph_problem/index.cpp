// Josheph_problem
// -- It is very interest real life story .
// The problem is named after Flavius Josephus, a 1st-century Jewish historian. there was fighting between romans vs jewish. he and his 40 soldiers got trapped in cave.

// They decided to suicide instrad over capture , then josephus give the idea of suiciding.
// They made the rules:-
// 1.They decided to stand in a circle and kill every third man until only one was left, who would then take it's own lefe and counting 1 to 3 . in the josephus surived and all died, meand it was whole his mastermind plan and he was also an mathematician.

// by the case mathematician made problem :-Josheph_problem
// -- if there was n=number of person and k=(couting kill number) and who would the couting again start from where the last person was killed. all of this game happen in person stand in ciculart form. 


// // observation:-
// Input: n = 5, k = 2
// 1.dekho  jaise humko is question mein de rakha hai number of person n and k ka matlab hai killing index to Ham dekh sakte hain ki number of person to humko fix position se remove karna hai and couting kar karni hai- to fixed position ke socho kya use karna chahiye- programming me to Array hi hai
// 2. Aur  job position aati Hai use position per person ko execute kar dena hai matlab ki are mein Se usko erase kar deta hai FIR again us element se counting start karenge k ko jodkar to Chalo isko karke dekhte hain

// exampel:- [1,2,3,4,5]
// k-2

// vector<int>array;
// for(int i=1;i<=n;i++){
//         arr.push_back(i);
// }
// it will create [1,2,3,4,5] array 

// then we have to erase element continosly until one left in array 
// int i=0;
// while(arr.size()>1){
//         int index=(i+k-1) % arr.size(); // modulud kyu dekho [1,2,5] i ki value to 2 index posiiton hai agar ham only 2+2+-1 to 3 hota jo ki invalid hai to is sitution kuch add karkar age array me 0 se start karna to karte hai % mod ka use
//         arr.erase(arr.begin()+index);

//         i=index;
// }

// return arr[0];

// code 
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// int main(){
//        int n=5;
//        int k=2;
//         vector<int>arr;
//         for (int i = 1; i <=n; i++)
//         {
//                 arr.push_back(i);
//         }

//         int i=0;
//         while (arr.size()>1)
//         {
//                 int idx=(i+k-1)%arr.size();
//                 arr.erase(arr.begin()+idx);
//                 i=idx;
//         }
        
//         cout<<arr[0];
//         return 0;
        
// }

// Time complexity:- O(N^2)  

// How to slove in O(N)?
//dekho recuution se slove karge to small example se start karge.

// exampel:- [1,2,3]
// k-2
// in function is alrady given.
// int josheph(int n,int k)
// mtlb n=3 poples hai k=2 count par har banda kill karna hai .

[1,2,3] --- [1,3] ----[3]

// observation
 jaise hi n==1 ho to recurtion stop karna hoga.
 // har kill par n-1 ho rha usme counting ho rhi hai k position wla banda kill ho rha hai.
//   joshep(n-1,k) ye calculate kar dega element ko.

// now problem ek hai 