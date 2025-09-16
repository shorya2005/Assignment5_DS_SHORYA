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
void countAndDelete(Node*& head, int key) {
int count = 0;
while (head && head->data == key) {
Node* del = head;
head = head->next;
delete del;
count++;
}
Node* temp = head;
while (temp && temp->next) {
if (temp->next->data == key) {
Node* del = temp->next;
temp->next = temp->next->next;
delete del;
count++;
} else temp = temp->next;
}
cout << "Count: " << count << endl;
}
void display(Node* head) {
while (head) {
cout << head->data;
if (head->next) cout << "->";
head = head->next;
}
cout << endl;
}
int main() {
Node* head = NULL;
int arr[] = {1,2,1,2,1,3,1};
for (int i = 6; i >= 0; i--) push(head, arr[i]);
display(head);
countAndDelete(head, 1);
display(head);
}