typedef struct Handler_822B7900 Handler_822B7900;

typedef struct Node_822B7900 {
    char pad0[0x28];
    unsigned int (*callback)(Handler_822B7900 *handler);
    unsigned int id;
} Node_822B7900;

typedef struct Iter_822B7900 {
    Node_822B7900 *node;
} Iter_822B7900;

typedef struct Tree_822B7900 {
    Node_822B7900 *unk0;
    Node_822B7900 *head;
} Tree_822B7900;

typedef struct Registry_822B7900 {
    int unk0;
    int unk4;
    Tree_822B7900 tree;
} Registry_822B7900;

typedef struct Key_822B7900 {
    char data[40];
} Key_822B7900;

struct Handler_822B7900 {
    char name[0x20];
    unsigned int id;
};

extern void *fn_82230110(Key_822B7900 *key, const char *text);
extern void fn_82230300(Key_822B7900 *key, int a, int b);
extern Iter_822B7900 *fn_8258E3A8(Iter_822B7900 *out, Tree_822B7900 *tree, void *key);

unsigned int fn_822B7900(Registry_822B7900 *self, Handler_822B7900 *handler)
{
    Key_822B7900 key;
    Iter_822B7900 it;

    fn_8258E3A8(&it, &self->tree, fn_82230110(&key, handler->name));
    fn_82230300(&key, 1, 0);
    if (it.node != self->tree.head && it.node->id == handler->id)
        return it.node->callback(handler);
    return 0;
}
