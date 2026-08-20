// // before the slove we have to learn about unorderded map.
// // C++ ka unordered_map ek key-value data structure hai jo internally hash table use karta hai.
// // Syntax
// // #include <unordered_map>
// // using namespace std;
// // unordered_map<int, int> mp;

// // imse data kuch ase store hota hai.Yaani har key unique hoti hai, lekin values duplicate ho sakti hain.
// // Key   →   Value
// //  1    →    50
// //  2    →    80
// //  7    →    30
// // Example
// // #include <iostream>
// // #include <unordered_map>
// // using namespace std;
// // int main(){
// // unordered_map<int, int> mp;
// // mp[10] = 100;
// // mp[20] = 200;
// // mp[30] = 300;

// // cout << mp[20];
// //     return 0;
// // }    

// // Important thing:- fast loop
// // in array it is serach Time complexity:- O(n)
// // but in unordered map:- It is O(1)

// // -- it is too much use to count freq of element.
// #include <iostream>
// #include <vector>
// #include <unordered_map>
// using namespace std;
// int main(){
// vector<int>arr={2, 5, 2, 7, 5, 2};
// unordered_map<int, int> freq;

// for(int x : arr)
// {
//     freq[x]++;
// }
// // first x=2 to freq[2] freq ke 2 key me jo value dedo par freq={} to freq[2] ke kaerga 2 se key create kaerga usme intililly value kar dega ->0
// // freq ={2:0 }
// // so when we do freq[2]++;
// // freq[2]=freq[2]+1;
// // freq[2]= 1 mtlb 2 → 1

// //now freq[5]++
// // now create hogi:-5 → 0
// // becoming:- 5 → 1

// // to map:
// 2 → 1
// 5 → 1

// // Now again freq[2]++
// // freq is an object it will 2 key if i  have not created it would be create,,,, but it is exist, so
// // Now 2 → 1
// // Becoming 2 → 2
//     return 0;
// }


// Now detect loop in linkid list oops it is goona too much if i am goign to crate question like linked list
// dekho ham kerge kya 
// key par address store kar dege aur if address is coming back to return 1 -- yes it has cycle, to key= *Node and value kya hogi bool

// #include <iostream>
// #include <unordered_map>
// using namespace std;
// int main(){

//     Node *curr=
// }

// aporach -2 it is very east draw one time in copy you got ir.