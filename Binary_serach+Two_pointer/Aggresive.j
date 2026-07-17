Aggressive Cows 
-- TO hamko question me given hai stalls[] array ha jo batata hai postion of stalls in position par  K Cows assign kani hai kuch ase ki jo mini distance between two cows vo maximum ho,haha kya??
// Cholo Example se samhje hai kya bol rhe question ji
Input: arr[] = [1, 2, 4, 8, 9], k = 3

C1   C2   C3   = mini distance between 2 cows 
1     2    4   = 1
1     2    8   = 1
1     2    9   = 1
1     4    9   = 3
1     4    8   = 3
1     8    9   = 2
2     4    8   = 2
2     8    9   = 1
4     8    9   = 1
int maximum=max(1,1,1,3,3,2,2,1,1)
3 ans hai 

// socho isko slove kaise karne???
// to dekh sakte minumum distance between two cows to maximum posible hoga  1---9 tak bich me hi ans hogaint 

// agar mini 1 distance le to k cows is par assign assing ho sakti hai??
 (1-2) haa to sakti hai  -- cows=2, cows=1 kyu nhi hoyi kyuki 1 assign hogi already stalls[0] par cows=1 already hi hai 
 (2-4) isme ho sakti hai --yes cows=3 ,cows=3
 (4-7) isme hi yes--to cows=4
 (7-9)-- isme hi yes -to - cows=5

 to 5 cows assign ho sakti hai to 3 bhi ho sakti hai 

 // check 2 mini distance
 cows=1 already hi hai
 (1-2) 2 distance nhi hai
 (1-4) 3 distance me yes--cows--2
 (4-7) me bhi yes -- cows-3
 (7-9) me bhi yes -- cows-4

 to 4 cows ho sakti hai to 3 bhi hogi hi sakti hai 

 // check 3 mini distance
 (1-2) 3 distance nhi hai
 (1-4) 3 distance me yes--cows--2
 (4-7) me nhi 
 (4-9) me bhi yes -- cows-3

 // to distance 3 me ho skati hai 

 // check 4 mini chahiye
 (1-2)  nhi hai
 (1-4) distance me nhi
 (1-7) me yes-- cows-2 
 (7-9) me bhi no 

 // cows 2 nhi ho hogi 4 ke acc to break loop

to 5,6,7,8,9 par karne ke kya need hai?? nahi hamko mini me se maximum posible distance mil chuka hai

// Code
#include <iostream>
using namespace std;
int main(){
    int stalls[]={1,2,4,7,9}; // it should be sorted 
    int ans=0;
int start=1;
int end=9;
int k=3;
int n=5;
while(start<=end)
{
   int cows=1;
   int dis=stalls[0];
    for(int i=1;i<n;i++){
        if(stalls[i]-dis>=start){
           cows++;
           dis=stalls[i];
        }
    }
    if(cows>=k){
        ans=start;
    }
    else{
        break;
    }
    start++;

}
return ans;
}

// There is a problem,kid it can show Time limit error taking more time to slove larger array kyu we wrote code O(N^2) if we can decrese time complexity more it can be slove but hoe,let make observation...

we can see ans will be 1--9 to ham isko kuch half half kar kar check kar 
9/2=4
ham check kar ki 4 mini distance le kar k cows assing ho sakti hai if yes to it can be ans store check 5--9  why incresed 4++ since we need to maximim distance of mini distance,okay. if by the 4 can not assing given cows to decrese to 1--3 there can be simply, why i decrese 4--,again we need maximim distance of mini distanc to 4 to assign hi kar paa rha to hamko aur mini distanc ki need hogi 

// ye to binary search hai--O(log n) slove slove ho jaayega

code:-
#include <iostream>
using namespace std;
int main(){
    int stalls[]={1,2,4,7,9}; // it should be sorted 
    int ans=0;
int start=1;
int end=9;
int k=3;
int n=5;
while(start<=end)
{
    int mid=start+(end-start)/2;
   int cows=1;
   int dis=stalls[0];
    for(int i=1;i<n;i++){
        if(stalls[i]-dis>=mid){
           cows++;
           dis=stalls[i];
        }
    }
    if(cows>=k){
        ans=mid;
        start=mid+1;
    }
    else{
        end=mid-1;
    }

}
return ans;
}

// we it has been slove in O(N) + O(log n)