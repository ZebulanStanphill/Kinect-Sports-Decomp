typedef struct Handler_82F52FA0 Handler_82F52FA0;

typedef struct Node_82F52FA0 {
    char pad0[0x28];
    unsigned int (*callback)(Handler_82F52FA0 *handler);
    unsigned int id;
} Node_82F52FA0;

typedef struct Iter_82F52FA0 {
    Node_82F52FA0 *node;
} Iter_82F52FA0;

typedef struct Tree_82F52FA0 {
    Node_82F52FA0 *unk0;
    Node_82F52FA0 *head;
} Tree_82F52FA0;

typedef struct Registry_82F52FA0 {
    int unk0;
    int unk4;
    Tree_82F52FA0 tree;
} Registry_82F52FA0;

typedef struct Key_82F52FA0 {
    char data[40];
} Key_82F52FA0;

struct Handler_82F52FA0 {
    char name[0x40];
    unsigned int id;
};

extern void *fn_82230110(Key_82F52FA0 *key, const char *text);
extern void fn_82230300(Key_82F52FA0 *key, int a, int b);
extern Iter_82F52FA0 *fn_824A2FC0(Iter_82F52FA0 *out, Tree_82F52FA0 *tree, void *key);

unsigned int fn_82F52FA0(Registry_82F52FA0 *self, Handler_82F52FA0 *handler)
{
    Key_82F52FA0 key;
    Iter_82F52FA0 it;

    fn_824A2FC0(&it, &self->tree, fn_82230110(&key, handler->name));
    fn_82230300(&key, 1, 0);
    if (it.node != self->tree.head && it.node->id == handler->id)
        return it.node->callback(handler);
    return 0;
}
