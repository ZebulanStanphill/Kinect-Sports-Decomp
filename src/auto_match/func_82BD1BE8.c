typedef struct Key_82BD1AA8 {
    unsigned char bytes[12];
} Key_82BD1AA8;

typedef struct Node_82BD1AA8 {
    int first;
    int last;
    int pad8[2];
    struct Node_82BD1AA8 *next;     /* 0x10 */
    struct Node_82BD1AA8 *children; /* 0x14 */
} Node_82BD1AA8;

typedef struct Cursor_82BD1AA8 {
    Node_82BD1AA8 *node;
    int first;
    int last;
} Cursor_82BD1AA8;

extern Node_82BD1AA8 *fn_82BD1AA8(Node_82BD1AA8 *node, const Key_82BD1AA8 *key, const Key_82BD1AA8 *keys);

static __forceinline int Span(const Node_82BD1AA8 *node)
{
    return node->last - node->first;
}

void fn_82BD1BE8(Cursor_82BD1AA8 *cursor, const Key_82BD1AA8 *keys)
{
    Node_82BD1AA8 *child;

    if (cursor->first <= cursor->last) {
        child = fn_82BD1AA8(cursor->node, &keys[cursor->first], keys);
        while (Span(child) <= cursor->last - cursor->first) {
            cursor->first += Span(child) + 1;
            cursor->node = child;
            if (cursor->first <= cursor->last) {
                child = fn_82BD1AA8(child, &keys[cursor->first], keys);
            }
        }
    }
}
