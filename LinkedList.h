#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "Node.h"

class LinkedList {
private:
    Node* head;
    int size;

public:
    // Constructor & Destructor
    LinkedList();
    ~LinkedList();

    // Core operations (as per case study)
    void insertAtBeginning(int id, string author, string content, PostType type, string timestamp);
    void insertAtPosition(int position, int id, string author, string content, PostType type, string timestamp);
    void deleteByID(int id);

    // Display
    void displayFeed();
    // void displayFeedReverse(Node* node);
    void reverseFeed();

    // Search & Utility
    void searchByAuthor(string author);
    void likePost(int id);
    bool isEmpty();
    int getSize();
    Node* getHead();

    // File operations
    void saveToFile(string filename);
    void loadFromFile(string filename);

    // Edge case helpers
    bool postExists(int id);
};

#endif