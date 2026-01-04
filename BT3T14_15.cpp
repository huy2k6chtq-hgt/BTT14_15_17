#include <iostream>
using namespace std;

struct Node {
    int value;      
    Node* left;     
    Node* right;    
    Node(int v, Node* l = NULL, Node* r = NULL) {
        value = v;
        left = l;
        right = r;
    }
};
class BSTree {
private:
    Node *root;
    void makeEmpty(Node*& t) {
        if (t != NULL) {
            makeEmpty(t->left);
            makeEmpty(t->right);
            delete t;
            t = NULL;
        }
    }
    void insert(int val1, Node*& t) {
        if (t == NULL) {
            t = new Node(val1);
        } else if (val1 < t->value) {
            insert(val1, t->left);
        } else if (val1 > t->value) {
            insert(val1, t->right);
        }
    }
    Node* search(int val2, Node* t) {
        if (t == NULL) return NULL;
        if (val2 < t->value) return search(val2, t->left);
        if (val2 > t->value) return search(val2, t->right);
        return t; // Tim thay
    }

public:
    BSTree() {
        root = NULL;
    }
    ~BSTree() {
        makeEmpty();
    }
    bool isEmpty() {
        return root == NULL;
    }
    void makeEmpty() {
        makeEmpty(root);
    }
    void insert(int val1) {
        insert(val1, root);
    }
    Node* search(int val2) {
        return search(val2, root);
    }
    Node* getRoot() {
        return root;
    }
};
void preorder(Node* t) {
    if (t != NULL) {
        cout << t->value << " ";
        preorder(t->left);
        preorder(t->right);
    }
}

void inorder(Node* t) {
    if (t != NULL) {
        inorder(t->left);
        cout << t->value << " ";
        inorder(t->right);
    }
}

void posorder(Node* t) {
    if (t != NULL) {
        posorder(t->left);
        posorder(t->right);
        cout << t->value << " ";
    }
}

int main() {
    BSTree bst;
    bst.insert(5);
    bst.insert(6);
    bst.insert(3);
    bst.insert(8);
    bst.insert(7);
    bst.insert(4);
    bst.insert(2);
    Node *root = bst.search(5);
    preorder(root); 
    cout << endl;
    cout << "Duyet cay thu tu giua: " << endl;
    inorder(root);
    cout << endl;
    Node* n1 = bst.search(4);
    Node* n2 = bst.search(9);
    if (n1 != NULL)
        cout << "Node co gia tri = 4 la " << n1->value << endl;
    
    if (n2 == NULL)
        cout << "Khong tim thay node co gia tri = 9" << endl; 
    bst.makeEmpty();
    if (bst.isEmpty())
        cout << "Cay da bi xoa rong" << endl; 
    return 0;
}