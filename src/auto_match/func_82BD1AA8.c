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

/* Finds the child of parent whose first key equals key. */
Node_82BD1AA8 *fn_82BD1AA8(Node_82BD1AA8 *parent, const Key_82BD1AA8 *key, const Key_82BD1AA8 *keys)
{
    Node_82BD1AA8 *child;
    if (parent->children == 0) {
        return 0;
    }
    child = parent->children;
    do {
        const unsigned char *p = keys[child->first].bytes;
        const unsigned char *q = key->bytes;
        unsigned char equal;
        int i;
        for (i = 0; i < 12; i++) {
            if (*p != *q) {
                equal = 0;
                goto done;
            }
            p++;
            q++;
        }
        equal = 1;
    done:
        if (equal) {
            return child;
        }
        child = child->next;
    } while (child != 0);
    return 0;
}
