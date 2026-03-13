#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* p1;
    Node* p2;
    Node(int val) : data(val), p1(nullptr), p2(nullptr) {}
};

int main() {
    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);
    Node* n4 = new Node(4);
    Node* n5 = new Node(5);

    n1->p1 = n2; n1->p2 = n3;
    n2->p1 = n3; n2->p2 = n4;
    n3->p1 = n4; n3->p2 = n5;
    n4->p1 = n5;

    cout << "Structure created" << endl;

    n1->p2 = nullptr;
    n2->p1 = nullptr;
    n2->p2 = n5;

    delete n3;
    delete n4;

    cout << "Element 3 and 4 deleted" << endl;

    delete n1;
    delete n2;
    delete n5;

    return 0;
}