#include <iostream>
using namespace std;
struct Node {
int data;
Node* next;
};
class SinglyLinkedList {
Node* head;
public:
SinglyLinkedList() { head = NULL; }
void insertAtBeginning(int val) {
Node* newNode = new Node{val, head};
head = newNode;
}
void insertAtEnd(int val) {
Node* newNode = new Node{val, NULL};
if (!head) { head = newNode; return; }
Node* temp = head;
while (temp->next) temp = temp->next;
temp->next = newNode;
}
void insertBefore(int key, int val) {
if (!head) return;
if (head->data == key) { insertAtBeginning(val); return; }
Node* temp = head;
while (temp->next && temp->next->data != key) temp = temp->next;
if (temp->next) {
Node* newNode = new Node{val, temp->next};
temp->next = newNode;
}
}
void insertAfter(int key, int val) {
Node* temp = head;
while (temp && temp->data != key) temp = temp->next;
if (temp) {
Node* newNode = new Node{val, temp->next};
temp->next = newNode;
}
}
void deleteFromBeginning() {
if (!head) return;
Node* temp = head;
head = head->next;
delete temp;
}
void deleteFromEnd() {
if (!head) return;
if (!head->next) { delete head; head = NULL; return; }
Node* temp = head;
while (temp->next->next) temp = temp->next;
delete temp->next;
temp->next = NULL;
}
void deleteNode(int key) {
if (!head) return;
if (head->data == key) { deleteFromBeginning(); return; }
Node* temp = head;
while (temp->next && temp->next->data != key) temp = temp->next;
if (temp->next) {
Node* del = temp->next;
temp->next = temp->next->next;
delete del;
}
}
void search(int key) {
Node* temp = head;
int pos = 1;
while (temp) {
if (temp->data == key) {
cout << "Found at position: " << pos << endl;
return;
}
temp = temp->next;
pos++;
}
cout << "Not Found\n";
}
void display() {
Node* temp = head;
while (temp) {
cout << temp->data << " ";
temp = temp->next;
}
cout << endl;
}
};
int main() {
SinglyLinkedList list;
int choice, val, key;
while (true) {
cout << "1.InsertBeg 2.InsertEnd 3.InsertBefore 4.InsertAfter ";
cout << "5.DeleteBeg 6.DeleteEnd 7.DeleteNode 8.Search 9.Display 10.Exit\n";
cin >> choice;
if (choice == 1) { cin >> val; list.insertAtBeginning(val); }
else if (choice == 2) { cin >> val; list.insertAtEnd(val); }
else if (choice == 3) { cin >> key >> val; list.insertBefore(key, val); }
else if (choice == 4) { cin >> key >> val; list.insertAfter(key, val); }
else if (choice == 5) list.deleteFromBeginning();
else if (choice == 6) list.deleteFromEnd();
else if (choice == 7) { cin >> key; list.deleteNode(key); }
else if (choice == 8) { cin >> key; list.search(key); }
else if (choice == 9) list.display();
else break;
}
}