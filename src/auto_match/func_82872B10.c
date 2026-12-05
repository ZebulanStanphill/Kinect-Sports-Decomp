extern void fn_8259BDA8(void *);

typedef struct Node_82872B10 {
    char pad[0xc];
    unsigned id;
} Node_82872B10;

typedef struct {
    Node_82872B10 *node;
} It_82872B10;

Node_82872B10 **fn_82872B10(Node_82872B10 **out, Node_82872B10 *first, Node_82872B10 *last, unsigned *id)
{
    It_82872B10 it;
    Node_82872B10 *n;
    unsigned v;
    it.node = first;
    n = it.node;
    if (n != last) {
        v = *id;
        do {
            if (n->id == v)
                break;
            fn_8259BDA8(&it);
            n = it.node;
        } while (n != last);
    }
    *out = n;
    return out;
}
