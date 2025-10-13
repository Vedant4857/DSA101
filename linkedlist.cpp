#include <iostream>
using namespace std;
class node{
  public:
    int data;
    node* next;

    node(int data){
      this->data = data;
      next = NULL;
    }
};

void InsertAtHead(node * &head,int data){
  if(head==NULL){
    head = new node(data);
    return;
  }
  node* n = new node(data);
  n->next = head;
  head = n;
}
void InsetAtMiddle(node * head,int data,int pos){
  node * temp = head;
  for(int jump = 1;jump<pos;jump++){
    temp = temp->next;
  }
  node * n = new node(data);
  n->next = temp->next;
  temp->next = n;
}
node* recrevll(node * head){
  if(head==NULL || head->next==NULL){
    return head;
  }

  node* sHead = recrevll(head->next);
  head->next->next = head;
  head->next = NULL;
  return sHead;
}

node* itrevll(node * current){
  node * temp,*prev = NULL;
  while(current!=NULL){
    temp = current->next;
    current->next = prev;
    prev = current;
    current = temp;
  }
  return prev;
}
node * kRevLL(node * head,int k){
  node * current = head;
  node * temp;
  node * prev = NULL;
  int count = 1;

  while(current!=NULL && count<=k){
    temp = current->next;
    current->next = prev;
    prev = current;
    current = temp;
    count++;
  }
  if(temp!=NULL){
    head->next = kRevLL(temp,k);
  }
  return prev;
}
node * merge(node * a,node * b){
  // base case
  if(a==NULL){
    return b;
  }
  if(b==NULL){
    return a;
  }
  // otherwise
  node *c;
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
void printlist(node * head){
  while(head!=nullptr){
    cout<<head->data<<"-->";
    head = head->next;
  }
}
int main()
{
    node* head = NULL;
    InsertAtHead(head,4);
    InsertAtHead(head,8);
    InsertAtHead(head,3);
    InsertAtHead(head,6);
    InsertAtHead(head,0);
    InsetAtMiddle(head,7,3);
    printlist(head);
    cout<<endl;
    head = kRevLL(head,3);
    printlist(head);
    return 0;
}
