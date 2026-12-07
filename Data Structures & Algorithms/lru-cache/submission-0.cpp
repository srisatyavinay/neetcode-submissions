class Node {
public:
    int key;
    int val;
    Node* next;
    Node* prev;
    Node(int key, int val) : key(key), val(val), next(nullptr), prev(nullptr) {}
    Node(int key, int val, Node* next, Node* prev): key(key), val(val), next(next), prev(prev) {}
};

class LRUCache {
private:
    unordered_map<int, Node*> mp;
    int cap;
    Node* left;
    Node* right;

    void remove(Node* node) {
        Node* prev = node->prev;
        prev->next = node->next;
        node->next->prev = prev;
    }

    void insert(Node* node) {
        Node* prev = right -> prev;
        prev->next = node;
        node->prev = prev;
        node->next = right;
        right -> prev = node;
    }
public:
    LRUCache(int capacity) {
        left = new Node(0, 0);
        right = new Node(0, 0);
        left ->next = right;
        right ->prev = left;
        cap = capacity;
    }
    
    int get(int key) {
        if (mp.find(key) != mp.end()) {
            Node* n = mp[key];
            remove(n);
            insert(n);
            return n->val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            Node* n = mp[key];
            remove(n);
            delete n;
        }
        Node* nd = new Node(key, value);
        mp[key] = nd;
        insert(nd);

        if(mp.size() > cap) {
            Node* temp = left->next;
            remove(temp);
            mp.erase(temp->key);

            delete temp;
        }
    }
};
