#include "LinkedList.h"
#include <iostream>
using namespace std;

// ─────────────────────────────────────────
// FILE HANDLER
// This file acts as a bridge between the
// LinkedList and file save/load operations
// ─────────────────────────────────────────

// Save the current feed to a .txt file
void saveCurrentFeed(LinkedList& feed) {
    string filename;
    cout << "\nEnter filename to save (e.g. feed.txt): ";
    cin >> filename;
    feed.saveToFile(filename);
}

// Load a feed from a .txt file
void loadExistingFeed(LinkedList& feed) {
    string filename;
    cout << "\nEnter filename to load (e.g. feed.txt): ";
    cin >> filename;
    feed.loadFromFile(filename);
}