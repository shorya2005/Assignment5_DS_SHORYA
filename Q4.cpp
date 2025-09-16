#include <iostream>
using namespace std;
struct Node {
int data;
Node* next;
};
void push(Node*& head, int val) {
Node* newNode = new Node{val, head};
head = newNode;
}
void reverse(Node*& head) {
Node* prev = NULL;
Node* curr = head;
while (curr) {
Node* next = curr->next;
curr->next = prev;
prev = curr;
curr = next;
}
head = prev;
}
void display(Node* head) {
while (head) {
cout << head->data;
if (head->next) cout << "->";
head = head->next;
}
cout << "->NULL\n";
}
int main() {
Node* head = NULL;
for (int i = 4; i >= 1; i--) push(head, i);
display(head);
reverse(head);
display(head);
}