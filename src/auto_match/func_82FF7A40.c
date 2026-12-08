typedef struct Pair_82FF7A40 {
    unsigned int key;
    void *value;
} Pair_82FF7A40;

typedef struct Map_82FF7A40 {
    Pair_82FF7A40 *begin;
    Pair_82FF7A40 *end;
} Map_82FF7A40;

typedef struct Owner_82FF7A40 {
    int pad0;
    Map_82FF7A40 map; /* 0x04 */
} Owner_82FF7A40;

struct Node_82FF7A40;

typedef struct NodeVtbl_82FF7A40 {
    void (*Destroy)(struct Node_82FF7A40 *self, int flags); /* 0x00 */
} NodeVtbl_82FF7A40;

typedef struct Node_82FF7A40 {
    NodeVtbl_82FF7A40 *vt;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    char table[0xc]; /* 0x1c */
    int f28;
    int f2c;
    int f30;
    int pad34;
    int f38;
    int f3c;
    int f40;
    int f44;
} Node_82FF7A40;

extern char lbl_8217D040[];
extern void *lbl_831BC768;
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FA5190(void *heap, void *p);
extern int fn_82FB60A0(void *table, int size, int count, void *heap);
extern void fn_82FF78F8(Node_82FF7A40 *self);
extern void *fn_83013B98(Map_82FF7A40 *map, unsigned int key, Node_82FF7A40 *node);

static __forceinline void **find_82FF7A40(Map_82FF7A40 *map, unsigned int key)
{
    Pair_82FF7A40 *it;
    Pair_82FF7A40 *end = map->end;
    int found;

    for (it = map->begin; it != end; it++) {
        if (it->key == key) {
            break;
        }
    }
    found = it != end;
    return found ? &it->value : 0;
}

static __forceinline void Node_Delete(void *heap, Node_82FF7A40 *node)
{
    node->vt->Destroy(node, 0);
    fn_82FA5190(heap, node);
}

int fn_82FF7A40(Owner_82FF7A40 *self, unsigned int key, int unused)
{
    Node_82FF7A40 *node;
    int result;

    if (find_82FF7A40(&self->map, key) != 0) {
        return 1;
    }
    node = (Node_82FF7A40 *)fn_82FA5060(lbl_831BC768, 0x48);
    if (node != 0) {
        node->f04 = 0;
        node->vt = (NodeVtbl_82FF7A40 *)lbl_8217D040;
        node->f08 = 0;
        node->f0c = 0;
        node->f10 = 0;
        node->f14 = 0;
        node->f18 = 0;
        node->f28 = 0;
        node->f2c = 0;
        node->f30 = 0;
        node->f38 = -1;
        node->f3c = 0;
        node->f40 = 0;
        node->f44 = 0;
        result = fn_82FB60A0(node->table, 0xc, -1, lbl_831BC768);
        if (result == 1) {
            if (fn_83013B98(&self->map, key, node) == 0) {
                result = 2;
            }
        }
        if (result != 1) {
            fn_82FF78F8(node);
            Node_Delete(lbl_831BC768, node);
        }
        return result;
    }
    return 2;
}
