// // charcter array with pointer

//   char arr[5]="1234";
//    arr-  | 1 | 2  | 3 | 4 | '/0' | 
//            |   |    |    |   |
//            0   1    2    3   4
//          501  502  503  504  505

// We know arr is referering 0 index address.
// char *ptr=arr;
// cout<<arr;
// cout<<ptr;
// ye dono se kya print hoga :- 1234 par print to hona chahiye tha address, to kya ho rha?
// -- Jab cout ko char* (ya char[]) diya jata hai, to woh us address ko C-style string maanta hai aur us address se characters print karta rehta hai jab tak '\0' (null character) na mil jaye

// TO output address?
// - agar ham cout ko pata hi chele ki pointing address is an array,to uska address print kar sakte.ye kaam karta hai (*void) like it changes the address type 
// cout<<(void*)arr;
// cout<<(void*)ptr;

// // Example
// char ch='a';
// char *ptr='&ch;
// cout<<ptr;  there is also smae it can give random qustion until compailier get null charcter.
// cout<<(void*)ptr;  safe to print address

// #include <iostream>
// using namespace std;
// int main(){
//    char arr[5]="1234";
//    char *ptr=arr;
//    // cout<<arr<<endl; 
//    // cout<<ptr<<endl;
//    //   cout<<(void*)arr;
//    //   cout<<(void*)ptr;
//     char ch='a';
//     cout<<&ch;
//    return 0;
// }

// function with pointer 
// #include <iostream>
// using namespace std;
// void increment(int a){
//     a=a+1;
// }
// int main(){
//    int a=12;
//    increment(a);
//    cout<<a;

// }
//  to yeh increment nhi sakta for incremnt we havr to given address of variable 
// #include <iostream>
// using namespace std;
// void dou(int *ptr) // ya to int arr[]
// {
//    for (int i = 0; i < 5; i++)
//    {
//       // *(ptr+i)=*(ptr+i)*2;
//       p[i]=p[i]*2;
//    }
   
// }
// void increment(int *a){
//    *a=*a+1;
// }
// int main(){
//    int a=12;
//    increment(&a);
//    // cout<<a;

//    // for array 
//    int arr[]={1,2,3,4,5};
//    dou(arr); // arr is address
//    for (int i = 0; i < 5; i++)
//    {
//       cout<<arr[i]<<" ";
//    }
   

//    return 0;
// }