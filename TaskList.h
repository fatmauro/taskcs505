#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <string>
using namespace std;

class Node {
public:
    string subject;
    Node* next;

    Node(string s);
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList();
    void add(string s);
    void display();
};

#endif
