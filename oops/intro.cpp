// OOPs 
// --1980 me program bahut chote hote the as in factrial, 2 num addition, students marks etc.
// program ko 50 se 100 linr me ho jaate the. Us time ke liye C program perfect thi.

// #include <stdio.h>
// int add(int a,int b){
//     return a+b;
// }
// int main(){
//     int a=2;
//     int b=2;
//     int sum=add(a,b);
//     printf("%d",sum);
//     return 0;
// }

// ---phir Problem Compinese bani start huyi like bank software,hospital software,games etc.
// now program reached to 1000000 lines+

// -- to us problem kaise aayi sochi bank se?
// #include <stdio.h>
// #include <string.h>
// int main(){
// string name;
// int accountNumber;
// double balance;
// string password;
// name="Anshu";
// accountNumber=788524621;
// balance=2000;
// password=485;

// deposite(accountNumber,balance);
// withdraw(accountNumber,balance);

// // now again aur new customer aata to again same process hoga may be for 1L customer jo ki hard muslik hai aur dekho suppos 50 progeam hairing bhi ho gye aur kis progrrammer ne by mistake kar diya 5000000000 par karna tha 50000
// }

// now engineers think agar ham data aur methods ko ek box me rakhde aur usko us box ke help se data type bana sake. phir is ke introduction karte hai c++ language ka usse. it will kind of blueprint

// #include <iostream>
// #include <string>
// using namespace std;
// class customer{
//     string name;
//     int accountNum;
//     int password;
//     int balance;
// }
// int main(){
//    customer C1;
//    C1.name="Anshu";
//    C1.accountNum=2323232;
//    C1.password=6555;
//    C1.balance=58222;
//    cout<<C1.name<<C1.accountNum<<C1.password<<C1.balance;// Error by access modifier
//     return 0;
// }

// Access modifier
// --inko ham class ke method aur data ko dete hai like public keyword diya hai to ye use ho skata hai directly and if private diya hai isko direct use nhi kar sakte kis methods ke se calss me define usko public bana kar class me hi data access karege aur protected me bhi methods ke davar us hota hai . 

// #include <iostream>
// #include <string>
// using namespace std;
// class customer{
//     private:
//     string name;
//     int accountNum;
//     int password;
//     int balance;
//     public:
//     void setCust(string name,int accnum,int pass,int bal)
//     {
//         name=this->name;
//         accountNum=accnum;
//         password=pass;
//         balance=bal;
//     }
//        int gerPin(){
//         return password;
//        }

//        void setBalance(int Pin)
//        {
//              if(Pin==password){
//                 cout<<balance;
//              }
//              else{
//                 cout<<"Incorrect Password";
//              }
//        }
// };
// int main(){
//     customer C1;
//     C1.setCust("Anshu",1232,5432,4000);
//     // customer wanna see balace we can show anyone you can see private is useful if public anyone can it.
//     int Pin=C1.gerPin();
//     C1.setBalance(Pin);
//     return 0;
// }

// Size of class
// :- class doesn't have its memory space. space allocated to object 
// #include <iostream>
// using namespace std;
// // class a{
// //     int a;
// // };
// class a{
//     int n;
//     char ch;
// };
// int main(){
//  a f1;
// //  cout<<sizeof(f1);  for only int class
//  cout<<sizeof(f1);// par int+char to 5 bytes hona tha 8 byte kyu show kar rha hai?
// // Ans:-Structure Padding (Memory Alignment
//  return 0;
// }

// Dynamic memory allocation in class and obj
class Stu{
string name;
int age;
float height;
};
int main(){
  Stu *s1=new Stu;
  (*s1).name="Andshu";
  s1->age=211;   
    return 0;
}