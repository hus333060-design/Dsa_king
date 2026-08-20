// Linked list 
// Linked List is a linear data structure in which each element (called a node) stores data and the address of the next node. Unlike arrays, the nodes are not stored in contiguous memory; they are connected through pointers.

// Diagram 

// Head
//  |
//  v
// +---------+      +---------+      +---------+      +---------+
// | Data:10 | ---> | Data:20 | ---> | Data:30 | ---> | Data:40 | ---> NULL
// | Next: • |      | Next: • |      | Next: • |      | Next: X |
// +---------+      +---------+      +---------+      +---------+

// Note:-
// Head → First node ka address store karta hai.
// Node → Data + Next address.
// NULL → List ka end.

// To ham node kaise create kar sakte hai -- class and obj by node obj and always perferd by dynmically why? because we don't size about size of linked lise. aur value intilaize bhi karni hai har node ke to use construtor after just intilize data me value bhi set ho jaye.
// #include <iostream>
// using namespace std;
// class Node {
// public:
//     int data;
//     Node* next;
     
//     Node(int value){
//         data=value;
//         next=nullptr;
//     }
// };
// int main(){
//     Node *head=new node(4);
// return 0;
// }


// Opertion in Linked list
// 1.Insertion :- It can be in strting,middle,end
// A. starting:- smjho head pointer strting node ko point karta hia always kyuki opertions easy ho chake

// Head
//  |
//  v
//  +---------+      +---------+      +---------+
//  | Data:20 | ---> | Data:30 | ---> | Data:40 | ---> NULL
//  | Next: • |      | Next: • |      | Next: X |
//  +---------+      +---------+      +---------+

// to hamko karna hai 
// Head
//  |
//  v
// +---------+      +---------+      +---------+      +---------+
// | Data:10 | ---> | Data:20 | ---> | Data:30 | ---> | Data:40 | ---> NULL
// | Next: • |      | Next: • |      | Next: • |      | Next: X |
// +---------+      +---------+      +---------+      +---------+

// 1. hamko new node create karna hoga.
// 2. hamko us new node me head ki value dene hogi
// 3.head create new node ko point karna start kar de .




// 1. Insertion:-
// A. At begining
// #include <iostream>
// using namespace std;
// class Node{
//     public:
// int data;
// Node *next;
// Node(int value)
// {
//     data=value;
//     next=nullptr;
// }
// };
// int main(){
//     Node *head;
//     head=new Node(12);
   

//     if(head==nullptr){
//        head=new Node(4);
//     }
//     else{
//         Node *temp=new Node(5);
//         temp->next=head;
//         head=temp;
//     }

//     Node* temp=head;
//     while (temp!=nullptr)
//     {
//          cout<<temp->data<<endl;
//     cout<<temp->next<<endl;
//     temp=temp->next;
//     }
    
//     return 0;
// }

// B. At End
// #include <iostream>
// #include <vector>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node *next;
//     Node(int value){
//       data=value;
//       next=nullptr;
//     }
// };

// int main(){
//     Node *head;
//     head=nullptr;
//     Node *end;
//     end=nullptr;
//     vector<int>arr={12,3,5};
//     // Node *tail=head;
//     //  while(tail->next!=nullptr){
//     //     tail=tail->next;
//     // }
//     // for (int i = 0; i < arr.size(); i++)
//     // {
//     //     if(head==nullptr){
//     //         head=new Node(arr[i]);
//     //     }
//     //     else{
//     //         Node *temp=new Node(arr[i]);
//     //         tail->next=temp;
//     //         tail=temp;
//     //     }
//     // }
    
//     // 2. ending node
//      for (int i = 0; i < arr.size(); i++)
//      {
//         if(head==nullptr){
//          head=new Node(arr[i]);
//          end=head;
//         }
//         else{
//             end->next=new Node(arr[i]);
//             end=end->next;
//         }
//      }
     
   
// Node *tail=nullptr;
//     Node *travel=head;
//     while(travel!=nullptr){
//         cout<<travel->data<<endl;
//         travel=travel->next;
    // }
  
//     return 0;
// }

// create linked list with recurtion
// 1.Add node at end using recution.
// #include <iostream>
// #include <vector>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node *next;
//     Node(int value){
//       data=value;
//       next=nullptr;
//     }
// };

// Node* addatEnd( int arr[],int i,int size)

// {
//    if(i==size){
//     return nullptr;
//    }
//    Node *temp=new Node(arr[i]);
//    temp->data=addatEnd(arr,i+1,size);
//    return temp;
   
// }
// int main(){
//    Node *head;
//    head=nullptr;
//    int arr[]={1,2,3};
//    int i=0;
//   head= addatEnd(arr,i,3);

//     return 0;
// }

// 2.Insertion value at the front with recurtion
// #include <iostream>
// using namespace std;
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node *next;
//     Node(int value){
//       data=value;
//       next=nullptr;
//     }
// };
// Node* AddatEnd(Node *head,int arr[],Node *prev,int i)
// {
//     if(i==3){
//      return prev;
//     }
//     Node *temp=new Node(arr[i]);
//     temp->next=prev;
//   return   AddatEnd(head,arr.temp,i+1);

// }
// int main(){
//  Node *head;
//  head=NULL;
//  int arr[]={1,2,3,4};
//  Node *prev=head;
//  int i=0;
//  head=AddatEnd(head,arr.prev,i);
// }





// #include <iostream>
// using namespace std;
// class Node{
//     public:
// int data;
// Node *next;

// Node(int value){
//     data=value;
//     next=nullptr;
// }

// };


// Node* InsertAtFront(int arr[],int i,int size,Node *prev)
// {
//        if(i==size)
//        {
//         return prev;
//        }

//        Node *temp=new Node(arr[i]);
//        temp->next=prev;
//       return InsertAtFront(arr,i+1,size,temp);
// }
// void InsertAtMid(Node *Left,int x ,int data)
// {
//     if(x<1){
//         Node *temp=new Node(data);
//         temp->next = Left->next;
//         Left->next=temp;
//         return;
//     }
//       InsertAtMid(Left->next,x-1,data);
// }
// int main(){
//     Node *head;
//     head=nullptr;
//     int arr[]={1,2,3,4,5};
//     int i=0;
//     int size=5;
//      head=InsertAtFront(arr,i,size,head);

//      // insertion at middle;
//      Node *Left=head;
//      Node *right=nullptr;
//      int x=3;
//      int data=30;
//      --x;
//     InsertAtMid(Left,x,data);
//          Node *travel=head;
//     while(travel!=nullptr){
//         cout<<travel->data<<endl;
//         travel=travel->next;
//     }
//     return 0;
// }