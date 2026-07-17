// Factorial_of_large_number
// Question me kya bola hai??
// n number is given and calcualte its fac and return it but in a array 
// like
// n-120
// array=[1,2,0]

// par ham ase kyu return karne ham factroral simplily bhi find kar sakte hai,
// haa, kar skate hai,par ek badi problem hai 
// int , long long ka aa use karoge norraml method me , par long long bhi 19 digits tak store kar sakta hai.

// now n-50  , 50!=.04 × 10^64  ye to kuch 65 digit hogyi to int wala concept fail 

// // question me array ko lene ke liye bola samjhe bhaiye
// dekho 50!= 65 digits hai agar vector<int>fac(1000) hai to to ye 1000 digit tak srote kar skata hai to no problem 

// to ham kaise store karne 5!=[1,2,0] ase???

// 5=1*2*3*4*5, to 1!=1 [1]
// to ham 1*2 karna hai 2 [2]
// to phit 2*3 karna hai 6 [3]
// to phir 6*4 karna hai 24 [2,4]
// to phir 24*5 karna hai 120 [1,2,0]

// to kya kar rhe hai ki agar 5 fac nikal usse pehele 1 to n-1 tak fac nikal phir uske sath multupletion kar na phir store

// // is code me chnage kaaise karge??
//  dekhho ek suppose karna hai max digit number can be 3000, to vector<int>ans(3000,0);
//  aur ans[0]=1  always 
//  phir ham ko 2 se 5 tak ka nikalna hai use loop
//  i=2   ans[0]=ans[0]*2
//  i=3   ans[0]=ans[0]*3
//  i=4   ans[0]=ans[0]*4==24 now ham isko store kaise arr[0]=2 arr[1]=4 ,par ek problem hai ki arr[0]--arr[1]  kaise kare??
//  to ans ka fixed kar kar value assing kar sakte.. to kya kare??
//  ham dekh sakt hai ans[0] ans[1] it depends on size of current element to do chala ek aur inner loop use karna hoga 
// 24 me value serpate karna hia to kaise kare??
// arr[0] par 24%10==4 hoga  par kty ham ko 24*5 ko karna hai par par 4*5 se divide karne ke liye ham digit ho phele use karege 
// carry=24%2=2, par loop to end 

// outside we should put condtion if(carry)
// to ans[size]=caary size++ (kardo kyuki next loop me multiplication karn ke kaam aayega)
// kya  if() correct hai ?? 
// i=5  -- [1,2,0] karna hai 
// j=0,size-2
// 5*ans[0]=20  last hai vlaue ko ans[0]=20%10 
// carry=20/10==2
// j=1, size-2
// 5*ans[1]=10  to arr[1]=10%10(0) we have to add also carry here arr[j]=arr[j]*i+carry; 
// carry=10/10 
// loop finish par [2,0]  but we got a carry
// while(carry){
// ans[size]=carry%10;
// size++;
// carry=carry/10
// }
#include <iostream>
#include <vector> 
using namespace std;
int main(){
    int n=5;
    vector<int>ans(100,0);
    ans[0]=1;
    int size=1;
    for(int i = 2; i <= n; i++)
    {
        int carry=0;
        for(int j=0;j<size;j++){
            int value=ans[j]*i+carry;
            ans[j]=value%10;
            carry=value/10; 
        }
        while(carry)
        {
            ans[size]=carry;
            size++;
            carry=0;
        }
    }

       vector<int>res(size,0);
       int j=size-1;
      for(int i=0;i<size;i++){
        res[i]=ans[j];
        j--;
      }

      for(int i=0;i<size;i++){
        cout<<res[i];
      }

    return 0;
}