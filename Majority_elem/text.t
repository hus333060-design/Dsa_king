//  Majority Element
 let's get a question first, what it want to say??
 // we have to return that element which is occured most means which is occured more than (n/2), and it will do always exist.

 Example:- 
 Input: nums = [2,2,1,1,1,2,2]
  to 2 vo element hai jo 2 ki occurance > (n/2) to return 2 , to question is very stright forward.

  // isko slove kaise kare??????????
  brute force observation banate as we always do 
  
  to agar array mw element n/2 se jayad baar occured huya hoga to ham ham n\2 hi check kar ge uske baad check karne hai kio point hi nhi hai agar indexwis check kar rhe hia,to

  2,2,2,1,1,1,2,2

  i=0==4 
  i=1==3
  i=2==3
  i=3==2

  only index 0 store kar kar n/2 foop se itereate kar slove ho jaayega

  // if still not clear observation i am going to expalin it by one more example:-
  nums = [3,2,3]

i=0==2
i=1=1  
to 2 wala max to isko store kar return 

/// code part

#include <iostream>
using namespace std;
  int main(){
int nums[]={2,3,3,1,3};
  int max=-1;
  int ans=-1;
  int n=7;

  for (int i = 0; i < =n/2; i++)
  {
    int count=0;
    for (int j = 0; j < n; j++)
    {
        if(nums[i]==nums[j]){
       count++;
        }
    }
    if(max<count){
      max=count;
      ans=i;
    }
    
  }
  cout<<nums[ans];
  

    return 0;
}

// is problem ko slove kar kerne ke ek bahut pyara use hota hai Moore's voting alog , alog is vert easy peasy 
algo ye bolta hai ki har element ko voter ke canidtion se smjho 
eg:-int nums[]={2,3,3,1,3};
 
 candidates-2,3,1
  to 3 candidate ki itne vote mile to aur baki ye votes ko count kar kare iski freq se kam hi hpoge

  2-0 (freq-1)
  3-1 (freq-0)
  3-2 (freq-1)
  1-3 (freq-0)
  3-4 (freq-1)

// isko code kaise implement kare??
int main(){
    int nums[]={2,3,3,1,3};
    int candidate=0;
    int vote=0;
    int n=5;
    for(int i=0;i<n;i++){
        if(vote==0){
            candidate=nums[i];
            vote++;
        }
        else if(candidate!=nums[i]){
            vote--;
        }
        else{
            vote++;
        }

    }
    cout<<candiate;
}
