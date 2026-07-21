#include <bits/stdc++.h>
using namespace std;
class node
{
public:
  int val;
  node* next;

  node(int val)
  {
    this->val = val;
    this->next = NULL;
  }
};

void insert_at_tail(node*&head, node *&tail, int val)
{
  node* newnode = new node(val);
  if (head == NULL)
  {
    head = newnode;
     tail = newnode;
     return;
  }
  tail->next = newnode;
  tail = newnode;
}

int list_size(node* head)
{
  int cmt = 0;
 
  while (head != NULL)
  {
   cmt ++;
   head=head->next;
  }
  return cmt;
}

void print_middle(node * &head)
{
   int size = list_size(head); 
   node * temp = head;

   
   if(size % 2 == 1)
   {
     for(int i = 0;i<(size/2);i++)
     {
       temp = temp->next ;
     }
     cout << temp->val;
   }
   else 
   {
      for(int i = 0;i<(size/2)-1;i++)
      {
         temp = temp->next;
      }
       cout << temp->val <<" "<<temp->next->val;
   }
}
int main()
{
  node* head = NULL;
  node* tail = NULL;
 int vul;
    while ( cin >> vul)
    {
      
        insert_at_tail(head, tail, vul);
    }
 
  print_middle(head);
 

  return 0;
}
