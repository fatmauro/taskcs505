#include "TaskList.h"
#include <iostream>
using namespace std;

Node::Node(string s) {
    subject = s;
    next = NULL;   // ? ÇÓÊÈÏáäÇ nullptr ÈÜ NULL
}

LinkedList::LinkedList() {
    head = NULL;   // ? åäÇ ßãÇä
}

void LinkedList::add(string s) {
    Node* n = new Node(s);

    if (head == NULL) {   
        head = n;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)   
        temp = temp->next;

    temp->next = n;
}

void LinkedList::display() {
    cout << "\nSubjects in the list:\n";
    Node* temp = head;

    while (temp != NULL) {   
        cout << "- " << temp->subject << endl;
        temp = temp->next;
    }
}

