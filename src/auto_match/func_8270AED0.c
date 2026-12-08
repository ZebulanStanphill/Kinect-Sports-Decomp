/* link[0]: root of a tree head or parent, link[1] and link[2]: children
   chosen by the key bits, most significant first; link[4]: key */
typedef struct TrieNode_8270AED0 {
    struct TrieNode_8270AED0 *link[4];
    unsigned int key;
} TrieNode_8270AED0;

TrieNode_8270AED0 *fn_8270AED0(TrieNode_8270AED0 *parent, TrieNode_8270AED0 *node)
{
    unsigned int key;
    unsigned int bits;
    int slot;
    TrieNode_8270AED0 *next;
    TrieNode_8270AED0 *first;

    node->link[2] = 0;
    node->link[1] = 0;
    node->link[0] = 0;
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
            slot = (bits >> 31) + 1;
            bits <<= 1;
            next = parent->link[slot];
            if (next == 0) {
                break;
            }
        }
        parent->link[slot] = node;
    }
    node->link[0] = parent;
    return 0;
}
