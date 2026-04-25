#include <iostream>
#include "lists.h"

using namespace std;

int main() {
    Node* head = NULL;
    Node* tail = NULL;
    int choice;

    cout << "1. Read from file (data.txt)" << endl;
    cout << "2. Read from keyboard" << endl;
    cout << "Choice: ";
    cin >> choice;

    if (choice == 1) {
        readFromFile(head, tail, "data.txt");
    }
    else {
        readFromKeyboard(head, tail);
    }

    cout << "\nInput List" << endl;
    printList(head);

    int threshold;
    cout << "\nEnter minimum reviews threshold: ";
    cin >> threshold;

    Node* filteredHead = NULL;
    Node* filteredTail = NULL;

    filterTextbooks(head, filteredHead, filteredTail, threshold);

    cout << "\nOutput List (Recommended Textbooks)" << endl;
    printList(filteredHead);

    destroyList(head, tail);
    destroyList(filteredHead, filteredTail);

    cout << "\nMemory cleared. Exiting program." << endl;

    return 0;
}