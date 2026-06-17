#include <iostream>
#include <string>
#include "LinkedList.h"
using namespace std;

// Forward declarations from FileHandler.cpp
void saveCurrentFeed(LinkedList& feed);
void loadExistingFeed(LinkedList& feed);

// ─────────────────────────────────────────
// HELPER: Get post type from user
// ─────────────────────────────────────────
PostType getPostType() {
    int choice;
    cout << "\nSelect Post Type:\n";
    cout << "1. Regular\n";
    cout << "2. Sponsored\n";
    cout << "3. Breaking News\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch (choice) {
        case 1: return REGULAR;
        case 2: return SPONSORED;
        case 3: return BREAKING_NEWS;
        default:
            cout << "[INFO] Invalid choice, setting as Regular.\n";
            return REGULAR;
    }
}

// ─────────────────────────────────────────
// HELPER: Get post details from user
// ─────────────────────────────────────────
void getPostDetails(int& id, string& author, string& content, PostType& type, string& timestamp) {
    cout << "\nEnter Post ID     : ";
    cin >> id;
    cin.ignore();

    cout << "Enter Author Name : ";
    getline(cin, author);

    cout << "Enter Content     : ";
    getline(cin, content);

    cout << "Enter Timestamp   : ";
    getline(cin, timestamp);

    type = getPostType();
}

// ─────────────────────────────────────────
// DISPLAY MENU
// ─────────────────────────────────────────
void displayMenu() {
    cout << "\n╔══════════════════════════════════════╗\n";
    cout << "║    SOCIAL MEDIA NEWS FEED SYSTEM     ║\n";
    cout << "║         Linked List Based            ║\n";
    cout << "╠══════════════════════════════════════╣\n";
    cout << "║  1. Add New Post (Top of Feed)       ║\n";
    cout << "║  2. Add Sponsored Post (At Position) ║\n";
    cout << "║  3. Delete Post by ID                ║\n";
    cout << "║  4. Display Feed                     ║\n";
    cout << "║  5. Search Posts by Author           ║\n";
    cout << "║  6. Like a Post                      ║\n";
    cout << "║  7. Reverse Feed                     ║\n";
    cout << "║  8. Save Feed to File                ║\n";
    cout << "║  9. Load Feed from File              ║\n";
    cout << "║  0. Exit                             ║\n";
    cout << "╚══════════════════════════════════════╝\n";
    cout << "Enter your choice: ";
}

// ─────────────────────────────────────────
// MAIN FUNCTION
// ─────────────────────────────────────────
int main() {
    LinkedList feed;
    int choice;

    cout << "\n========================================\n";
    cout << "   Welcome to Social Media Feed System  \n";
    cout << "   Case Study 167 | ITM Skills University\n";
    cout << "   Data Structures & Algorithms - C++   \n";
    cout << "========================================\n";

    // Load sample data at startup
    cout << "\n[INFO] Initializing feed with sample posts...\n";
    feed.insertAtBeginning(101, "Alice", "Amazing travel post from Bali!", REGULAR, "2025-06-15 10:00");
    feed.insertAtBeginning(102, "Bob", "Top 10 foods you must try!", REGULAR, "2025-06-16 11:30");
    feed.insertAtBeginning(103, "Charlie", "Latest tech trends in 2025!", BREAKING_NEWS, "2025-06-17 09:00");
    feed.insertAtPosition(3, 201, "BrandX", "Buy our new product - 50% OFF!", SPONSORED, "2025-06-17 12:00");

    cout << "[INFO] Sample feed loaded successfully!\n";

    do {
        displayMenu();
        cin >> choice;

        switch (choice) {

            case 1: {
                // Add new post at beginning
                int id;
                string author, content, timestamp;
                PostType type;
                getPostDetails(id, author, content, type, timestamp);
                feed.insertAtBeginning(id, author, content, type, timestamp);
                break;
            }

            case 2: {
                // Add sponsored post at specific position
                int id, position;
                string author, content, timestamp;
                PostType type;

                cout << "\nEnter position to insert sponsored post: ";
                cin >> position;

                getPostDetails(id, author, content, type, timestamp);
                feed.insertAtPosition(position, id, author, content, type, timestamp);
                break;
            }

            case 3: {
                // Delete post by ID
                int id;
                cout << "\nEnter Post ID to delete: ";
                cin >> id;
                feed.deleteByID(id);
                break;
            }

            case 4: {
                // Display full feed
                feed.displayFeed();
                break;
            }

            case 5: {
                // Search by author
                string author;
                cin.ignore();
                cout << "\nEnter Author Name to search: ";
                getline(cin, author);
                feed.searchByAuthor(author);
                break;
            }

            case 6: {
                // Like a post
                int id;
                cout << "\nEnter Post ID to like: ";
                cin >> id;
                feed.likePost(id);
                break;
            }

            case 7: {
                // Reverse feed
                feed.reverseFeed();
                cout << "[INFO] Displaying reversed feed...\n";
                feed.displayFeed();
                break;
            }

            case 8: {
                // Save feed to file
                saveCurrentFeed(feed);
                break;
            }

            case 9: {
                // Load feed from file
                loadExistingFeed(feed);
                break;
            }

            case 0: {
                // Exit
                cout << "\n[INFO] Saving feed before exit...\n";
                feed.saveToFile("feed.txt");
                cout << "Thank you for using Social Media Feed System!\n";
                cout << "Goodbye!\n\n";
                break;
            }

            default: {
                cout << "\n[ERROR] Invalid choice! Please enter 0-9.\n";
                break;
            }
        }

    } while (choice != 0);

    return 0;
}