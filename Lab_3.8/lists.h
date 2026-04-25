#ifndef LISTS_H
#define LISTS_H

#include <string>

using namespace std;

struct Textbook {
    string author;
    string title;
    int reviews;
};

struct Node {
    Textbook info;
    Node* next;
    Node* prev;
};

void insertEnd(Node*& head, Node*& tail, Textbook data);
void printList(Node* head);
void filterTextbooks(Node* sourceHead, Node*& newHead, Node*& newTail, int threshold);
void destroyList(Node*& head, Node*& tail);
void readFromFile(Node*& head, Node*& tail, string filename);
void readFromKeyboard(Node*& head, Node*& tail);

#endif