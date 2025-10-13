#include <iostream>
using namespace std;
class node{
  public:
      int data;
      node * next;

      node(int data){
        this->data = data;
        next = NULL;
      }
};
node * merge(node * a, node * b){
  if(a==NULL){
    return b;
  }
  if(b==NULL){
    return a;
  }

    node * c;
    if(a->data < b->data){
      c = a;
      c->next = merge(a->next,b);
    }
    else{
      c = b;
      c->next = merge(a,b->next);
    }
    return c;
}
node * midpoint(node * head){
  node * fast = head->next;
  node * slow = head;

  while(fast!=NULL and fast->next!=NULL){
    fast = fast->next->next;
    slow = slow->next;
  }
  return slow;
}
node * mergesort(node * head){

  // base case
    if(!head or !head->next){
      return head;
    }
    // rec
    node * mid = midpoint(head);

    // break the list
    node * a = head;
    node * b = mid->next;
    mid->next = NULL;

    // Recursive sort
    a = mergesort(a);
    b = mergesort(b);

    return merge(a,b);
}
void pushyyy(node * &head,int data){
  node * n = new node(data);
  if(!head){
    head = n;
    return;
  }
  node * temp = head;
  while(temp->next){
    temp = temp->next;
  }
  temp->next = n;

}
void printll(node * head){
  while(head){
    cout<<head->data<<"->";
    head = head->next;
  }
}
int main()
{
  node * head = nullptr;

  pushyyy(head,8);
  pushyyy(head,51);
  pushyyy(head,9);
  pushyyy(head,1);
  pushyyy(head,3);
  pushyyy(head,7);
  pushyyy(head,5);
  pushyyy(head,4);

  cout<<"Original List:";
  printll(head);

  cout<<endl<<endl;

  cout<<"Sorted List:";
  head = mergesort(head);
  printll(head);
    
    return 0;
}

