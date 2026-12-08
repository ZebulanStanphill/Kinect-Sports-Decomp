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

static __forceinline unsigned char KeysEqual(const Key_82BD1AA8 *a, const Key_82BD1AA8 *b)
{
    const unsigned char *p = a->bytes;
    const unsigned char *q = b->bytes;
    int i;

    for (i = 0; i < 12; i++) {
        if (*p != *q) {
            return 0;
        }
        p++;
        q++;
    }
    return 1;
}

int fn_82BD1B18(Cursor_82BD1AA8 *cursor, int index, const Key_82BD1AA8 *keys)
{
    Node_82BD1AA8 *child;
    const Key_82BD1AA8 *key;
    int first;
    int last;

    if (cursor->node == 0) {
        return 1;
    }
    first = cursor->first;
    last = cursor->last;
    key = first <= last ? &keys[first] : &keys[index];
    child = fn_82BD1AA8(cursor->node, key, keys);
    if (child == 0) {
        return 0;
    }
    return KeysEqual(&keys[child->first - first + last + 1], &keys[index]) != 0;
}
