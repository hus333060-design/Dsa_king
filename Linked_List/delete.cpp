// // 1.delet a first node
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
//     if(i==4){
//      return prev;
//     }
//     Node *temp=new Node(arr[i]);
//     temp->next=prev;
//   return   AddatEnd(head,arr,temp,i+1);

// }
// int main(){
//  Node *head;
//  head=NULL;
//  int arr[]={1,2,3,4};
//  Node *prev=head;
//  int i=0;
//  head=AddatEnd(head,arr,prev,i);

//  if(head!=NULL){
//     Node *temp=head;
//     head=temp->next;
//     delete temp;
    
//  }
//  Node *temp=head;
//  while (temp)
//  {
//     cout<<temp->data<<" ";
//     temp=temp->next;
//  }
 
// }

// 2.Delete a node from end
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
//     if(i==1){
//      return prev;
//     }
//     Node *temp=new Node(arr[i]);
//     temp->next=prev;
//   return   AddatEnd(head,arr,temp,i+1);

// }
// int main(){
//  Node *head;
//  head=NULL;
//  int arr[]={1};
//  Node *prev=head;
//  int i=0;
//  head=AddatEnd(head,arr,prev,i);

// if(head!=NULL){
//     if(head->next==nullptr){
//         Node *temp=head;
//         delete temp;
//         head=nullptr;
//     }
//     else{
//  Node *curr=head;
//  Node *prev=nullptr;
//  while (curr->next)
//  {
//     prev=curr;
//     curr=curr->next;
//  }
//  prev->next=nullptr;
//  delete curr;
// }
// }
//  Node *temp=head;
//  while (temp)
//  {
//     cout<<temp->data<<" ";
//     temp=temp->next;
//  }
 
// }

// 3.delete a particular node. 

#include <iostream>
using namespace std;
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node(int value){
      data=value;
      next=nullptr;
    }
};
Node* AddatEnd(Node *head,int arr[],Node *prev,int i)
{
    if(i==4){
     return nullptr;
    }
    Node *temp=new Node(arr[i]);
   temp->next= AddatEnd(head,arr,temp,i+1);
    return temp;
}
int main(){
 Node *head;
 head=NULL;
 int arr[]={1,2,3,4};
 Node *prev=head;
 int i=0;
 head=AddatEnd(head,arr,prev,i);

int x=4;
if(x==1){
    Node *temp=head;
    head=head->next;
    delete temp;
}
Node *left=head;
x--;
while (x>1)
{
    left=left->next;
    x--;
}

Node *deltedNode=left->next;
left->next=deltedNode->next;
delete deltedNode;


  Node *temp=head;
 while (temp)
 {
    cout<<temp->data<<" ";
    temp=temp->next;
 }
 
}