#include <iostream>
using namespace std;
struct Node {
    int x;
    Node* next;
};
Node* taoNode(int val) {
    Node* newNode = new Node();
    newNode->x = val;
    newNode->next = nullptr;
    return newNode;
}
void append(Node*& First, int val) {
    Node* newNode = taoNode(val);
    if (First == nullptr) {
        First = newNode;
    } else {
        Node* temp = First;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}
void xoax(Node*& First, int x) {
    while (First != nullptr && First->x == x) {
        Node* delNode = First;
        First = First->next;
        delete delNode;
    }
    if (First != nullptr) {
        Node* current = First;
        while (current->next != nullptr) {
            if (current->next->x == x) {
                Node* delNode = current->next;
                current->next = delNode->next;
                delete delNode;
            } else {
                current = current->next;
            }
        }
    }
}
int n,x,a;
int main() {
    Node* First = nullptr;
    int n, x;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a;
        append(First, a);
    }
    cin >> x;
    xoax(First, x);
    Node* temp = First;
    while (temp != nullptr) {
        cout << temp->x << " ";
        temp = temp->next;
    }
    return 0;
}
