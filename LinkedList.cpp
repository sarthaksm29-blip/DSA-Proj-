#include "LinkedList.h"
#include <iostream>
#include <fstream>
using namespace std;

// Constructor
LinkedList::LinkedList() {
    head = nullptr;
    size = 0;
}

// Destructor - free all memory
LinkedList::~LinkedList() {
    Node* current = head;
    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }
}

// ─────────────────────────────────────────
// CHECK IF LIST IS EMPTY
// ─────────────────────────────────────────
bool LinkedList::isEmpty() {
    return head == nullptr;
}

// ─────────────────────────────────────────
// GET SIZE
// ─────────────────────────────────────────
int LinkedList::getSize() {
    return size;
}

// ─────────────────────────────────────────
// GET HEAD
// ─────────────────────────────────────────
Node* LinkedList::getHead() {
    return head;
}

// ─────────────────────────────────────────
// CHECK IF POST EXISTS BY ID
// ─────────────────────────────────────────
bool LinkedList::postExists(int id) {
    Node* current = head;
    while (current != nullptr) {
        if (current->postID == id)
            return true;
        current = current->next;
    }
    return false;
}

// ─────────────────────────────────────────
// INSERT AT BEGINNING - O(1)
// New post goes to top of feed
// ─────────────────────────────────────────
void LinkedList::insertAtBeginning(int id, string author, string content, PostType type, string timestamp) {
    // Edge case: duplicate ID
    if (postExists(id)) {
        cout << "\n[ERROR] Post with ID " << id << " already exists!\n";
        return;
    }

    Node* newNode = new Node(id, author, content, type, timestamp);

    // Edge case: empty list
    if (isEmpty()) {
        head = newNode;
    } else {
        newNode->next = head;
        head = newNode;
    }

    size++;
    cout << "\n[SUCCESS] Post added to the top of the feed!\n";
}

// ─────────────────────────────────────────
// INSERT AT POSITION - O(n)
// For sponsored/advertisement posts
// ─────────────────────────────────────────
void LinkedList::insertAtPosition(int position, int id, string author, string content, PostType type, string timestamp) {
    // Edge case: duplicate ID
    if (postExists(id)) {
        cout << "\n[ERROR] Post with ID " << id << " already exists!\n";
        return;
    }

    // Edge case: invalid position
    if (position < 1 || position > size + 1) {
        cout << "\n[ERROR] Invalid position! Valid range: 1 to " << size + 1 << "\n";
        return;
    }

    // If position is 1, insert at beginning
    if (position == 1) {
        insertAtBeginning(id, author, content, type, timestamp);
        return;
    }

    Node* newNode = new Node(id, author, content, type, timestamp);
    Node* current = head;

    // Traverse to position - 1
    for (int i = 1; i < position - 1; i++) {
        current = current->next;
    }

    newNode->next = current->next;
    current->next = newNode;
    size++;

    cout << "\n[SUCCESS] Sponsored post inserted at position " << position << "!\n";
}

// ─────────────────────────────────────────
// DELETE BY ID - O(n) search + O(1) delete
// Remove outdated or policy violating post
// ─────────────────────────────────────────
void LinkedList::deleteByID(int id) {
    // Edge case: empty list
    if (isEmpty()) {
        cout << "\n[ERROR] Feed is empty! Nothing to delete.\n";
        return;
    }

    // Edge case: post doesn't exist
    if (!postExists(id)) {
        cout << "\n[ERROR] Post with ID " << id << " not found!\n";
        return;
    }

    // If head node is the one to delete
    if (head->postID == id) {
        Node* temp = head;
        head = head->next;
        delete temp;
        size--;
        cout << "\n[SUCCESS] Post deleted from feed!\n";
        return;
    }

    // Traverse to find the node before target
    Node* current = head;
    while (current->next != nullptr && current->next->postID != id) {
        current = current->next;
    }

    Node* temp = current->next;
    current->next = temp->next;
    delete temp;
    size--;

    cout << "\n[SUCCESS] Post deleted from feed!\n";
}

// ─────────────────────────────────────────
// DISPLAY FEED - O(n) traversal
// ─────────────────────────────────────────
void LinkedList::displayFeed() {
    // Edge case: empty list
    if (isEmpty()) {
        cout << "\n[INFO] Feed is empty!\n";
        return;
    }

    cout << "\n========================================\n";
    cout << "         SOCIAL MEDIA NEWS FEED         \n";
    cout << "========================================\n";

    Node* current = head;
    int position = 1;

    while (current != nullptr) {
        cout << "\n[" << position << "] ";

        // Display post type label
        if (current->type == SPONSORED)
            cout << "*** SPONSORED ***\n";
        else if (current->type == BREAKING_NEWS)
            cout << "*** BREAKING NEWS ***\n";
        else
            cout << "--- Regular Post ---\n";

        cout << "    Post ID  : " << current->postID << "\n";
        cout << "    Author   : " << current->author << "\n";
        cout << "    Content  : " << current->content << "\n";
        cout << "    Time     : " << current->timestamp << "\n";
        cout << "    Likes    : " << current->likes << "\n";

        if (current->next != nullptr)
            cout << "         ↓\n";

        current = current->next;
        position++;
    }

    cout << "\n========================================\n";
    cout << "Total Posts: " << size << "\n";
    cout << "========================================\n";
}

// ─────────────────────────────────────────
// REVERSE FEED - O(n)
// Show oldest posts first
// ─────────────────────────────────────────
void LinkedList::reverseFeed() {
    if (isEmpty()) {
        cout << "\n[INFO] Feed is empty!\n";
        return;
    }

    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;

    while (current != nullptr) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head = prev;
    cout << "\n[SUCCESS] Feed reversed!\n";
}

// ─────────────────────────────────────────
// SEARCH BY AUTHOR - O(n)
// ─────────────────────────────────────────
void LinkedList::searchByAuthor(string author) {
    if (isEmpty()) {
        cout << "\n[INFO] Feed is empty!\n";
        return;
    }

    Node* current = head;
    bool found = false;

    cout << "\n========================================\n";
    cout << "   Posts by: " << author << "\n";
    cout << "========================================\n";

    while (current != nullptr) {
        if (current->author == author) {
            cout << "\nPost ID  : " << current->postID << "\n";
            cout << "Content  : " << current->content << "\n";
            cout << "Time     : " << current->timestamp << "\n";
            cout << "Likes    : " << current->likes << "\n";
            found = true;
        }
        current = current->next;
    }

    if (!found)
        cout << "\n[INFO] No posts found by " << author << "\n";
}

// ─────────────────────────────────────────
// LIKE A POST - O(n)
// ─────────────────────────────────────────
void LinkedList::likePost(int id) {
    if (isEmpty()) {
        cout << "\n[INFO] Feed is empty!\n";
        return;
    }

    Node* current = head;
    while (current != nullptr) {
        if (current->postID == id) {
            current->likes++;
            cout << "\n[SUCCESS] Post liked! Total likes: " << current->likes << "\n";
            return;
        }
        current = current->next;
    }

    cout << "\n[ERROR] Post with ID " << id << " not found!\n";
}

// ─────────────────────────────────────────
// SAVE FEED TO FILE - File I/O
// ─────────────────────────────────────────
void LinkedList::saveToFile(string filename) {
    if (isEmpty()) {
        cout << "\n[INFO] Feed is empty! Nothing to save.\n";
        return;
    }

    ofstream file(filename);
    if (!file.is_open()) {
        cout << "\n[ERROR] Could not open file for saving!\n";
        return;
    }

    Node* current = head;
    while (current != nullptr) {
        file << current->postID << "\n";
        file << current->author << "\n";
        file << current->content << "\n";
        file << current->type << "\n";
        file << current->timestamp << "\n";
        file << current->likes << "\n";
        file << "---\n";
        current = current->next;
    }

    file.close();
    cout << "\n[SUCCESS] Feed saved to " << filename << "!\n";
}

// ─────────────────────────────────────────
// LOAD FEED FROM FILE - File I/O
// ─────────────────────────────────────────
void LinkedList::loadFromFile(string filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "\n[ERROR] Could not open file: " << filename << "\n";
        return;
    }

    // Clear existing feed first
    Node* current = head;
    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }
    head = nullptr;
    size = 0;

    string line;
    while (getline(file, line)) {
        int id = stoi(line);
        string author, content, timestamp;
        int typeInt, likes;

        getline(file, author);
        getline(file, content);
        file >> typeInt;
        file.ignore();
        getline(file, timestamp);
        file >> likes;
        file.ignore();
        getline(file, line); // skip "---"

        PostType type = static_cast<PostType>(typeInt);
        Node* newNode = new Node(id, author, content, type, timestamp);
        newNode->likes = likes;

        // Insert at end to maintain order
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != nullptr)
                temp = temp->next;
            temp->next = newNode;
        }
        size++;
    }

    file.close();
    cout << "\n[SUCCESS] Feed loaded from " << filename << "!\n";
}