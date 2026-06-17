# Social Media News Feed Management System

## Case Study 167 – Linked List

### Data Structures & Algorithms Using C++

---

## Project Overview

The Social Media News Feed Management System is a Linked List based application developed in C++. The system simulates a real-world social media feed where posts can be dynamically inserted, deleted, searched, liked, reversed, and managed efficiently.

The project demonstrates the practical application of Data Structures and Algorithms concepts, particularly Linked Lists, in handling dynamic content updates similar to modern social media platforms.

---

## Problem Statement

The objective of this project is to design a dynamic social media news feed system capable of handling continuous content updates efficiently. The system allows posts to be inserted, removed, and rearranged in real time while maintaining a seamless user experience.

A Linked List is highly suitable for dynamic news feed management because it allows efficient insertion and deletion of posts without shifting existing elements. Linked Lists can dynamically grow or shrink based on user activity, making them ideal for real-time content management systems.

---

## Objectives

* Implement a Social Media News Feed Management System using Linked Lists.
* Demonstrate insertion and deletion operations efficiently.
* Implement searching and traversal of posts.
* Manage sponsored and breaking news posts.
* Apply file handling for data persistence.
* Demonstrate real-world application of Data Structures and Algorithms.

---

## Data Structure Used

### Singly Linked List

Each node represents a post in the feed and stores:

* Post ID
* Author Name
* Content
* Timestamp
* Number of Likes
* Post Type
* Pointer to the next node

Linked List Representation:

Head → Post1 → Post2 → Post3 → NULL

---

## Features Implemented

### 1. Add New Post

Adds a new post at the beginning of the feed.

### 2. Add Sponsored Post

Inserts sponsored content at a specified position.

### 3. Delete Post

Deletes a post using its unique Post ID.

### 4. Display Feed

Displays all posts currently present in the feed.

### 5. Search Posts by Author

Searches and displays posts created by a specific author.

### 6. Like a Post

Increases the like count of a selected post.

### 7. Reverse Feed

Reverses the order of posts in the feed.

### 8. Save Feed to File

Stores feed data in a text file.

### 9. Load Feed from File

Loads previously saved feed data from a file.

---

## System Architecture

User

↓

Menu Driven Interface

↓

Linked List

↓

Feed Operations

├── Insert Post

├── Delete Post

├── Search Post

├── Reverse Feed

├── Save Feed

└── Load Feed

---

## Implementation Approach

The project uses a Singly Linked List to manage social media posts dynamically.

* New posts are inserted at the beginning of the list.
* Sponsored posts can be inserted at specific positions.
* Posts can be searched using author names.
* Posts can be deleted using Post IDs.
* Feed order can be reversed using pointer manipulation.
* Feed data can be saved and loaded using file handling.

---

## Complexity Analysis

| Operation           | Time Complexity |
| ------------------- | --------------- |
| Insert at Beginning | O(1)            |
| Insert at Position  | O(n)            |
| Delete Post         | O(n)            |
| Search Post         | O(n)            |
| Display Feed        | O(n)            |
| Like Post           | O(n)            |
| Reverse Feed        | O(n)            |
| Save Feed           | O(n)            |
| Load Feed           | O(n)            |

---

## Execution Steps

1. Compile the project using a C++ compiler.

```bash
g++ main.cpp LinkedList.cpp FileHandler.cpp -o feed
```

2. Run the executable.

```bash
./feed
```

3. Select operations from the menu.

4. Test various functionalities such as insertion, deletion, searching, liking, reversing, saving, and loading posts.

---

## Sample Input

Post ID: 107

Author: Sarthakk

Content: Football transfer market heats up ahead of the new season.

Timestamp: 2026-06-17 16:15

Post Type: Regular

---

## Sample Output

[SUCCESS] Post added to the top of the feed!

[SUCCESS] Post liked! Total Likes: 1

[SUCCESS] Feed reversed!

[SUCCESS] Feed saved to file!

[SUCCESS] Feed loaded successfully!

---

## Screenshots

Include the following screenshots:

1. Program Initialization
2. Main Menu Interface
3. Display Feed
4. Add New Post
5. Search Posts by Author
6. Like Post Functionality
7. Reverse Feed Operation
8. Save Feed to File
9. Load Feed from File

---

## Results and Findings

The Social Media News Feed Management System was successfully implemented using a Singly Linked List. All major operations including insertion, deletion, searching, traversal, feed reversal, and file handling were tested successfully.

The implementation demonstrates efficient management of dynamic social media content and validates the practical use of Linked Lists in real-world applications.

---

## Conclusion

This project successfully demonstrates the implementation of a Social Media News Feed Management System using Linked Lists in C++. The project highlights the advantages of Linked Lists for dynamic data management, efficient insertion and deletion operations, and real-time content updates.

The system fulfills all requirements specified in the problem statement and effectively demonstrates core Data Structures and Algorithms concepts.

---

## GitHub Repository

Repository Link:

https://github.com/yourusername/social-media-news-feed-system
