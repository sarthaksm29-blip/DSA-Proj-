#ifndef NODE_H
#define NODE_H

#include <string>
using namespace std;

// Types of posts in the feed
enum PostType {
    REGULAR,
    SPONSORED,
    BREAKING_NEWS
};

// Each node represents one post in the news feed
struct Node {
    int postID;
    string author;
    string content;
    PostType type;
    string timestamp;
    int likes;
    Node* next;

    // Constructor
    Node(int id, string auth, string cont, PostType t, string time) {
        postID = id;
        author = auth;
        content = cont;
        type = t;
        timestamp = time;
        likes = 0;
        next = nullptr;
    }
};

#endif