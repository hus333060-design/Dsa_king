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
#include <iostream>
using namespace std;
int power(int N){
      
  return N*N;
}

int squ_Sum(int n){
    if(n==1){
      return 1;
    }
  return power(n)+squ_Sum(n-1);
}
int main(){
  int n=5;
  cout<<squ_Sum(n);
  return 0;
  
}