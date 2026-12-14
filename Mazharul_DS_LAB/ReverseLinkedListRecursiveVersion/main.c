#include <stdlib.h>
#include <stdio.h>

struct Link {
  int value;
  struct Link * next;
};

typedef struct Link node;

// add a node to the beginning of list
// return the pointer to the new beginning
node * push(node * head, int value) {
  node * l = malloc(sizeof(node));
  l->value = value;
  l->next = head;
  return l;
}

// print the list starting from head
void print(node * head) {
  node * i = head;
  printf("{");
  while(i != NULL) {
    if(i == head)
      printf("%d",i->value);
    else
      printf(",%d",i->value);
    i = i->next;
  }
  printf("}\n");
}

// reverse the list
node * reverse (node * head) {
  if(head->next == NULL)
    return head;
  else {
    node * newhead = reverse(head->next);
    head->next->next = head;
    head->next = NULL;
    return newhead;
  }
}


void ReversePrint(node * head)
{
    if(head)
        {
        ReversePrint(head->next);
        printf("%d ",head->value);
        }
}




int main() {
  // make a linked list
  node * head = NULL;
  head = push(head, 5);
  head = push(head, 4);
  head = push(head, 3);
  head = push(head, 2);
  head = push(head, 1);

  // print the list, reverse it, and print again
  print(head);
  ReversePrint(head);
  head = reverse(head);
  print(head);
  ReversePrint(head);
}
