Mutiple string

// Input: num1 = "23", num2 = "456"
// Output: "56088"

// question to simple hai mutiplcation hai dono string ka uska result bhi string me store karkar return karna hai.
// par string hi kyu?
// dekho if we are goign to use int data type even it adavatge version long logn can upto 19 digiis and string can be store many digits and it's index wise.
// Therefore when comes to this thing multiplcation,addtion of large value think about array, and think like school metiple kaise ham notebook me karte hai:-
// Example:-  6*7- isko kaise store kar sakte hai array me mul=6*7;  array[1]=mul%10; arr[0]=mul/10;
// hogya like single single digit se to int overflow nhi hoga.
// to ham kerge ye wali apporach flow:-
            
//          2  3
//    ×  1  2  3
//    ───────────
//     0  0  6  9        ← 23 × 3
//     0  4  6  0        ← 23 × 2, one position shift
//     2  3  0  0       ← 23 × 1, two position shift
//    ───────────
//     2  8  2  9
//         ↓
//       2829

//1. dekho max of array can be upto num1.size()+num1.size()  
// int size1=num1.size();
// int size2=num2.size();
// vector<int>ans(size2+size1,0);
// 2.dekho How can be multiple 
 23 *3 multiple karna pedega 0 postion me 

// 0 2 3 
//  *  3
// ───────
// 0  6 9

suppose hamne | | | | 6 | 9 | KAR DIYA 
par next ke liye ham kaise 9 ko stip skip ho gaye last position addition start ho 6 aur hame jo res%10 aayega usko bhi 6 se add karna hoga kabhi to addition create hoga.
to kaise kare?
posfac- start hoga 0 se size1 tak ;
// int k=ans.size()-posfac;
for(i>=0){
    int carry=0;
    int mutipler=nums2[i]-'0';
    int j=size2-1;
    int k=ans.size()-1-posfac;
    while(j||carry){
        int first=(j>=0)?num2[j]-'0':0;
        int prod=first*mutipler+carry+ans[k];
        carry=prod/10;
        ans[k]=res%10;
        j--;
        k--;
    }
    posfac++;
}


// leading zero kaise handle kare aur return string karni hai
string temp;
int flag=0;
for(int i=0;i<ans.size();i++)
{
  if(ans[i]==0 && !flag){
   continue; // for skiping you don't write it will work same
  }
  else{
    char ch = ans[i] + '0';
    string.push_back(ch);
    flag=true;
  }
}

return temp;