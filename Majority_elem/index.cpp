// #include <iostream>
// using namespace std;
//   int main(){
// int nums[]={2,3,3,1,3};
//   int max=-1;
//   int ans=-1;
//   int n=7;

//   for (int i = 0; i < n/2; i++)
//   {
//     int count=0;
//     for (int j = 0; j < n; j++)
//     {
//         if(nums[i]==nums[j]){
//        count++;
//         }
//     }
//     if(max<count){
//       max=count;
//       ans=i;
//     }
    
//   }
//   cout<<nums[ans];
  

//     return 0;
// }

#include <iostream>
using namespace std;

int main(){
    int nums[]={3,2,3,2,3};
    int candidate=0;
    int vote=0;
    int ans=-1;
    int n=5;
    for(int i=0;i<n;i++){
        if(vote==0){
            candidate=nums[i];
            vote++;
        }
        else if(candidate!=nums[i]){
            candidate=nums[i];
            vote--;
        }
        else{
            ans=i;
            vote++;
        }

    }
    cout<<nums[ans];

    return 0;
}
