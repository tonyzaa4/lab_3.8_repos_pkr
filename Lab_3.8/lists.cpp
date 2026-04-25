#include "lists.h"
#include <iostream>
#include <fstream>

using namespace std;

void insertEnd(Node*& head, Node*& tail, Textbook data) {
    Node* newNode = new Node;
    newNode->info = data;
    newNode->next = NULL;
    newNode->prev = tail;

    if (tail != NULL) {
        tail->next = newNode;
    }
    tail = newNode;

    if (head == NULL) {
        head = newNode;
    }
}

void printList(Node* head) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return;
    }
    Node* current = head;
    while (current != NULL) {
        cout << "Author: " << current->info.author
            << " | Title: " << current->info.title
            << " | Reviews: " << current->info.reviews << endl;
        current = current->next;
    }
}

void filterTextbooks(Node* sourceHead, Node*& newHead, Node*& newTail, int threshold) {
    Node* current = sourceHead;
    while (current != NULL) {
        if (current->info.reviews >= threshold) {
            insertEnd(newHead, newTail, current->info);
        }
        current = current->next;
    }
}

void destroyList(Node*& head, Node*& tail) {
    Node* current = head;
    while (current != NULL) {
        Node* tmp = current;
        current = current->next;
        delete tmp;
    }
    head = NULL;
    tail = NULL;
}

void readFromFile(Node*& head, Node*& tail, string filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error opening file." << endl;
        return;
    }
    Textbook tb;
    while (file >> tb.author >> tb.title >> tb.reviews) {
        insertEnd(head, tail, tb);
    }
    file.close();
}

void readFromKeyboard(Node*& head, Node*& tail) {
    int n;
    cout << "Enter number of textbooks: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        Textbook tb;
        cout << "Author: ";
        cin >> tb.author;
        cout << "Title: ";
        cin >> tb.title;
        cout << "Reviews: ";
        cin >> tb.reviews;
        insertEnd(head, tail, tb);
    }
}