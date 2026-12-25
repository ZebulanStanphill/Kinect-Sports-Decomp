struct Arena_82B7BD28;
extern "C" unsigned int fn_82B7BD28(Arena_82B7BD28 *, int);

struct Owner_82BD1DD0 {
    char pad0[0x5b0];
    Arena_82B7BD28 *arena;
};

struct Node_82BD1DD0 {
    int first;
    int last;
    int limit;
    int padc;
    Node_82BD1DD0 *sibling;
    Node_82BD1DD0 *child;
    int offset;
    int flags;
    Node_82BD1DD0 *suffix;

    static __forceinline void *operator new(unsigned int size, Arena_82B7BD28 *arena)
    {
        Arena_82B7BD28 **memory = (Arena_82B7BD28 **)fn_82B7BD28(arena, size + sizeof(arena));
        *memory = arena;
        return memory + 1;
    }

    __forceinline Node_82BD1DD0()
    {
        limit = 0;
        offset = 0;
        last = 0x40000000;
        flags = 0;
    }
};

struct Build_82BD1DD0 {
    Node_82BD1DD0 *cur;
    int count;
    int maxCount;
    Owner_82BD1DD0 *owner;
};

extern "C" int fn_82BD1B18(Build_82BD1DD0 *c, int key, void *arg);
extern "C" void fn_82BD1BE8(Build_82BD1DD0 *c, void *arg);
extern "C" Node_82BD1DD0 *fn_82BD1CA0(Build_82BD1DD0 *c, void *arg);

extern "C" void fn_82BD1DD0(Build_82BD1DD0 *c, Node_82BD1DD0 *root, int key, void *arg)
{
    Node_82BD1DD0 *prev = 0;
    Node_82BD1DD0 *parent;
    if (fn_82BD1B18(c, key, arg) == 0) {
        do {
            parent = fn_82BD1CA0(c, arg);
            Node_82BD1DD0 *leaf = new (c->owner->arena) Node_82BD1DD0;
            leaf->first = key;
            leaf->child = 0;
            leaf->sibling = parent->child;
            leaf->suffix = 0;
            parent->child = leaf;
            if (prev != 0) {
                prev->suffix = parent;
            }
            prev = parent;
            c->cur = c->cur->suffix;
            if (c->cur == 0) {
                if (c->count <= c->maxCount) {
                    c->cur = root;
                    c->count++;
                }
            }
            fn_82BD1BE8(c, arg);
        } while (fn_82BD1B18(c, key, arg) == 0);
        parent->suffix = c->cur;
    }
}
