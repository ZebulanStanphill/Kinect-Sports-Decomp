/* link[0]: root of a tree head, link[2]: parent, link[3] and link[4]: children
   chosen by the key bits, most significant first; link[9]: key */
typedef struct TrieNode_8268E388 {
    struct TrieNode_8268E388 *link[9];
    unsigned int key;
} TrieNode_8268E388;

TrieNode_8268E388 *fn_8268E388(TrieNode_8268E388 *parent, TrieNode_8268E388 *node)
{
    unsigned int key;
    unsigned int bits;
    int slot;
    TrieNode_8268E388 *next;
    TrieNode_8268E388 *first;

    node->link[4] = 0;
    node->link[3] = 0;
    node->link[2] = 0;
    first = parent->link[0];
    if (first == 0) {
        parent->link[0] = node;
    } else {
        key = node->key;
        bits = key;
        next = first;
        for (;;) {
            parent = next;
            if (key == parent->key) {
                return parent;
            }
            slot = (bits >> 31) + 3;
            bits <<= 1;
            next = parent->link[slot];
            if (next == 0) {
                break;
            }
        }
        parent->link[slot] = node;
    }
    node->link[2] = parent;
    return 0;
}
