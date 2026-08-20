// #include <iostream>
// using namespace std;
// void print(int num,int n){
//     if(num==n){
//         cout<<num;
//         return;
//     }
//     cout<<num<<endl;
//     print(num+1,n);

// }
// int main(){
//     int N=5;
//     print(1,N);
//     return 0;
// }

// stack 

// print(5,5)-- excution num1=5,N=5  then 5==5 ? No print 5, return
// ---------
// print(4,5)-- excution num1=4,N=5  then 4==5 ? No print 4, phir print (5,5)
// ----------
// print(3,5)--- excution num1=3,N=5  then 3==5 ? No print 3, phir print (4,5)
// ----------
// print(2,5) -- excution num1=2,N=5  then 2==5 ? No print 2, phir print (3,5)
// ----------
// print(1,5) -- excution num1=1,N=5  then 1==5 ? No print 1, phir print (2,5)
// ----------
// main ()

// // stack Pop bhi hoga 
// print(5,5) hoga ye sabse phele
// print(4,5) hoga hoga see print(4,5) ke baad kio code nhi hai return 
// same for print (3,5) to print (1,5) pop ho gaye 
// in the end main () will be also pop out


// #include <iostream>
// using namespace std;
// void print(int N)
// {
//     if(N==1){
//         cout<<N;
//         return;
//     }
//     print(N-1);
//     cout<<N<<endl;
// }
// int main(){
//     int N=5;
//     print(N);
//     return 0;
// }

// stack 

// print(1)-- excution ,N=1  then 1==5 yes print 5, to print 1, and then return
// ---------
// print(2)-- excution N=2  then 2==1 ? No, phir print (2)
// ----------
// print(3,5)--- excution N=3  then 3==1 ? No, phir print (2)
// ----------
// print(2,5) -- excution N=4  then 4==1 ? No , phir print (3)-- same for all funcions
// ----------
// print(5) --  excution N=5  then 5==1 ? No,phir print (4) -- carefully isle niche wala code nhi run hoga because print(4) ke baad run hoga
// ----------
// main ()

// // pop
// print(1)-- print 1 and return pop
// print(2)-- iska niche wala code run hoga yaha par N=2 tha print  2 return pop
// print(3)-- iska niche wala code run hoga yaha par N=3 tha print  3 return pop
// print(4)-- iska niche wala code run hoga yaha par N=2 tha print  4 return pop
// print(5)-- iska niche wala code run hoga yaha par N=5 tha print  5 return pop
// main()--return 0 pop 


// Print 1 to N in even

//  #include <iostream>
// using namespace std;
// void printEven(int N){
//   if(N==2){
//     cout<<N<<endl;
//     return;
//   }
//   printEven(N-2);
//   cout<<N<<endl;
// }
// int main(){
//   int N=10;
//   printEven(N);
//   return 0;
// }


// Print the factorail of number
// 5 * fac(4)
// 4 * fac(3)
// 3 * fac(2)
// 2 * fac(1)
// 1 -- base case 
// #include <iostream>
// using namespace std;
// int fac (int N){
//   if(N==0){
//     return 1;
//   }

//   return N*fac(N-1);

// }
// int main(){
//  long long int N=112; // it won't help to large we have to use string 
//  if(N<0){
//   cout<<"Factorial is not possible..";
//   return 0;
//  }
//  cout<<fac(N);
//   return 0;
// }

// // stack N=5
// fac(1)= base condition 
// --------------------------
// fac(2)----excutuib 2*fac(1)
// --------------------------
// fac(3)-----exution 3*fac(2)
// ---------------------------
// fac(4)----excution 4*fac(3) 
// ---------------------------
// fac(5)--excution 5*fac(4)
// ---------------------------
// main()

// // POp
// fac(1)---- return 1 pop 
// fac(2)---- return 2*fac(1) to 2*1(2) return 2 pop 
// fac(3)---- return 3*fac(2) to 3*2(6) return 6 pop 
// fac(4)---- return 4*fac(3) to 4*6(24) return 24 pop 
// fac(5)---- return 5*fac(4) to 4*24(120) return 120 pop 
// main() pop 

// Find the sum of the N natural number
// N=10
// sum(10)=10+sum(9)
// sum(9)=9+sum(8)
// sum(8)=8+sum(7)
// sum(7)=7+sum(6)
// sum(6)=6+sum(5)
// sum(5)=5+sum(4)
// sum(4)=4+sum(3)
// sum(3)=3+sum(2)
// sum(2)=2+sum(1)
// sum(1)=1  -- base case 
// sum(N)=N+sum(N-1)

// #include <iostream>
// using namespace std;
// int sum(int N){
//   if(N==1){
//     return 1;
//   }

//   return N+sum(N-1);
// }
// int main(){
// int N=1000;
// cout<<sum(N);
// return 0;
// }

// Power of 2
// example:- 2^5=2*2*2*2*2*2=32
// power(5)=2*power(4)
// power(4)=2*power(3)
// power(3)=2*power(2)
// power(1)=2*1 -- basa condition

// #include <iostream>
// using namespace std;
// int power(int N){
//   if(N==1){
//        return 2*1;
//   }
//   return 2*power(N-1);
// }
// int main(){
//   long long int N=55; // there string will be help any kind of interger cannot store it.
//   cout<<power(N);
//   return 0;
// }


// Sum of N natural number 
// Example:- N=5 
// (1^2)+(2^2)+(3^2)+(4^2)+(5^2)=1+4+9+16+25=55
                             
// Sum_squ(5)==power(2,5) + Sum_squ(4)
// Sum_squ(4)==power(2,4) + Sum_squ(3)
// #include <iostream>
// using namespace std;
// int power(int N){
      
//   return N*N;
// }

// int squ_Sum(int n){
//     if(n==1){
//       return 1;
//     }
//   return power(n)+squ_Sum(n-1);
// }
// int main(){
//   int n=5;
//   cout<<squ_Sum(n);
//   return 0;
  
// }

// 3.Sum of cubes of N natural numbers using Recursion.
// n-5;
// 1*1*1=1
// 2*2*2=8
// 3*3*3=27
// 4*4*4=64
// 5*5*5*=125
// push in stack
// cudes(1)---- end
// ---------------------------------------
// cudes(2)-exuction -- int cude=8 cudes(1)
// -----------------------------------------
// cudes(3)-exuction -- int cude=27 cudes(2)
// ----------------------------------------
// cudes(4)-exuction -- int cude=64 cudes(3)
// -----------------------------------------
// cudes(5)-exuction -- int cude=125 cudes(4)
// -----------------
// amain()--cudes(5)

// pop in stakc 
// cudes(1)-- print -1 return pop 
// cudes(2)-- print -cude(8) return pop 
// cudes(3)-- print -cude(27) return pop 
// cudes(4)-- print -cude(64) return pop 
// cudes(5)-- print -cude(125) return pop 
// main() return 0; pop

// #include <iostream>
// using namespace std;
// void cubes(int N){
//   if(N==1){
//     cout<<1<<endl;
//     return;
//   }
//   int cude=N*N*N;
//   cubes(N-1);
//   cout<<cude<<endl;

// }
// int main(){
//   int N=100;
//   cubes(N);
//   return 0;
// }

// 3. Given a Number N, check whether it is prime or not using Recursion.
// #include <iostream>
// using namespace std;
// bool primes(int n,int i){
// if(i>=n-1){
//   return 1;
// }
// if(n%i!=0){
//   return  primes(n,i+1);
// }
// else{
//   return 0;
// }

// }
// int main(){
//   int n=39;
//   if(n<=1){
//     cout<<"It is not a prime";
//     return 0;
//   }
//   int i=2;
//   if(primes(n,i)){
//     cout<<"it is a prime";
//     return 1;
//   }
//   cout<<"it is a not prime";
  
//   return 0;
// }

// Finbonacci number
// #include <iostream>
// using namespace std;
// int main(){
//   int n=10;
//   int a=0;
//   int b=1;
//   int sum=0;
//   if(n==1){
//     cout<<0;
//     return 0;
//   }
//   else if(n==2){
//     cout<<1;
//     return 0;
//   }
//   cout<<0<<" "<<1<<" ";
//   for(int i=3;i<=n;i++){
//       sum=a+b;
//       cout<<sum<<"  ";
//       a=b;
//       b=sum;

//   }
//   return 0;
// }

// a=20, 40,
// #include <iostream>
// #include <vector>
// int recur(int i,int a,int b,int small){
//     if(i==small){
//         return i;
//     }
//         return recur(i+1,a,b,small);
// }
// int main(){
//     int a=27;
//     int b=21;
//     int i=2;
//     int small=21;
//    std::cout<<recur(i,a,b,small);
//     return 0;
// }



// Recuration with Array
// --- before we must know about how we passes array through function

// print Array with front-back
// #include <iostream>
// using namespace std;
// void print(int arr[],int n,int i){
//     if(i==n)
//     {
//        return ;
//     }
//     cout<<arr[i]<<" ";
//     print(arr,n,i+1);
// }
// int main()
// {
//     int arr[]={1,2,3,4,5};
//     int n=5;
//     print(arr,n,0);
//     return 0;
// }

// print back to front
// #include <iostream>
// using namespace std;
// void print(int arr[],int n){
//     if(n==-1){
//         return;
//     }
//     cout<<arr[n]<<" ";
//     print(arr,n-1);
// }
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n=5;
//     print(arr,n-1);
//     return 0;
// }

// sum of all elements
// #include <iostream>
// using namespace std;
// int sum(int arr[],int n){
//      if(n==0){
//         return arr[0];
//      }
//     return arr[n]+sum(arr,n-1);
// }
// int main(){
//     int arr[]={1,2,3,4,10};
//     int n=5;
//     cout<<sum(arr,n-1);

// }

// Min element in array
// #include <iostream>
// using namespace std;
// int minfun(int arr[],int n){
//     if(n==0){
//         return arr[0];
//     }
//     return min(arr[n],minfun(arr,n-1));
// }
// int main(){
// int arr[]={7,2,4,-9,6};
// int n=5;
// cout<<minfun(arr,n-1);
//     return 0;
// }

// Find the Maximum element in a given array of size N.
// #include <iostream>
// using namespace std;
// int maxfun(int arr[],int n){
//     if(n==0){
//         return arr[0];
//     }
//     return max(arr[n],maxfun(arr,n-1));
// }
// int main(){
// int arr[]={7,2,444,-9,6};
// int n=5;
// cout<<maxfun(arr,n-1);
//     return 0;
// }

//  Find the Product of all elements in a given array of size N.
// #include <iostream>
// using namespace std;
// int product(int arr[],int n){
//     if(n==0){
//         return arr[0];
//     }
//     return arr[n]*product(arr,n-1);
// }
// int main(){
// int arr[]={2,2,3};
// int n=3;
// cout<<product(arr,n-1);
//     return 0;
// }

// Find the Number of even elements in a given array of size N.
// #include <iostream>
// using namespace std;
// int numberEven(int arr[],int n,int total){
//      if(n==0){
//          return total;
//      }
//     if(arr[n]%2==0){
//         total++;
//     }
//    return numberEven(arr,n-1,total);
// }
// int main(){
//  int arr[]={1,2,3,4,54,6,7};
//  int n=7;
//  int total=0;
//  cout<<numberEven(arr,n-1,total);
//     return 0;
// }

// String with recurtion

// check plindrome
// #include <iostream>
// #include <string>
// using namespace std;
// bool ans(string str,int i,int j)
// {
//     if(i>j){
//         return true;
//     }
//     if(str[i]!=str[j])
//     {
//         return false;
//     }
//     return ans(str,i+1,j-1);
// }
// int main(){
//     string s="abba";
//     int i=0;
//     int j=s.size()-1;
//     cout<<ans(s,i,j);
//     return 0;
// }


// Given a String, count the number of consonants in it.
// #include <iostream>
// #include <string>
// using namespace std;
// int ans(string s,int i,int total)
// {
   
//     if(i<0){
//         return total;
//     }
//     if(s[i]!='A' && s[i]!='I' && s[i]!='O' && s[i]!='U' && s[i]!='E' && s[i]!='a' && s[i]!='i' && s[i]!='o' && s[i]!='u' && s[i]!='e' )
//     {
//         total++;
//     }
//    return ans(s,i-1,total);
// }
// int main(){
//     string s="geerksforgeeks";
//     int i=s.size()-1;
//     int total=0;
//     cout<<ans(s,i,total);
//     return 0;
// }

// Linear seach and binary serach in recurtion.
// #include <iostream>
// using namespace std;
// int ans(int arr[],int target,int size){
//  if(size<0){
//     return -1;
//  }
//  if(arr[size]==target){
//     return size;
//  }

//  return ans(arr,target,size-1);
// }
// int main(){
//     int arr[]={2,4,3,7,11,8,12};
//     int size=7;
//     cout<<ans(arr,3,size-1);
//     return 0;
// }

// Binary search in recurtion
// #include <iostream>
// using namespace std;
// int BS(int arr[],int target,int start,int end)
// {
//     if(start>end){
//         return -1;
//     }
//     int mid=start+(end-start)/2;
//     if(arr[mid]==target){
//         return mid;
//     }
//     else if(arr[mid]<target){
//         start=mid+1;
//     }
//     else{
//         end=mid-1;
//     }
//     return BS(arr,target,start,end);
// }
// int main(){
// int arr[]={3,7,11,15,20,22};
// int size=6;
// int target=2;
// int start=0;
// int end=size-1;
// cout<<BS(arr,target,start,end);
//     return 0;
// }

// Write a recursive function to reverse the elements of an array.
// #include <iostream>
// using namespace std;
// void ans(int arr[],int i,int j)
// {
//     if(i>j){
//         return;
//     }
//     int temp=arr[i];
//     arr[i]=arr[j];
//     arr[j]=temp;
//      ans(arr,i+1,j-1);
// }
// int main(){
//     int arr[]={2,4,6,8,10};
//     int size=5;
//     int i=0;
//     int j=size-1;
//     ans(arr,i,j);
//     for (int i = 0; i < size; i++)
//     {
//         cout << arr[i] << " ";
//     }
// }
// #include <iostream>
// #include <vector>
// using namespace std;
// int sum(vector<int>arr,int n){
//     if(n<0){
//         return 0;
//     }

//     return arr[n]+sum(arr,n-1);
// }
// int main(){
//     vector<int>arr={2,3,4,5,6};
//     int n=5;
//     cout<<sum(arr,n-1);
//     return 0;
// }