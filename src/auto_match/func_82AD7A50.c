typedef unsigned char bool;

typedef struct Obj_82AD7A50 {
    int f0;
    int f4;
    unsigned pad0 : 4;
    unsigned flag : 1;
    unsigned pad1 : 13;
    unsigned type : 7;
    unsigned low : 7;
} Obj_82AD7A50;

typedef struct Node_82AD7A50 {
    int f0;
    unsigned int next;
    char pad8[0x18];
    unsigned int link;
    unsigned int flags;
    char pad28[4];
    unsigned int stamp;
} Node_82AD7A50;

typedef struct Mgr_82AD7A50 {
    int f0;
    unsigned int first;
    char pad8[0x64];
    unsigned int count;
} Mgr_82AD7A50;

typedef struct Item_82AD7A50 {
    char pad0[0x2c];
    unsigned int stamp;
} Item_82AD7A50;

extern int fn_82AD7788(Mgr_82AD7A50 *mgr, Obj_82AD7A50 *obj, int arg);
extern int fn_82B19000(Mgr_82AD7A50 *mgr, unsigned int stamp, int arg);

static __forceinline Node_82AD7A50 *NodePtr(unsigned int v)
{
    if (v & 1)
        return 0;
    return (Node_82AD7A50 *)v;
}

static __forceinline bool InRange(unsigned int k)
{
    if (k < 0x53 || k > 0x5f)
        return 0;
    return 1;
}

void fn_82AD7A50(Mgr_82AD7A50 *mgr, Item_82AD7A50 *item, int arg)
{
    Node_82AD7A50 *node;
    unsigned int stamp;

    stamp = mgr->count + 1;
    mgr->count = stamp;
    item->stamp = stamp;
    fn_82B19000(mgr, stamp, 0);
    node = NodePtr(mgr->first);
    if (node != 0) {
        do {
            if (node->stamp == stamp && (node->flags & 1) == 0) {
                Obj_82AD7A50 *obj = (Obj_82AD7A50 *)((node->link & ~1u) - 0x28);
                if (obj != 0) {
                    if (InRange(obj->type) && (unsigned char)obj->flag == 0) {
                        fn_82AD7788(mgr, obj, arg);
                    }
                }
            }
            node = NodePtr(((Node_82AD7A50 *)((unsigned int)node & ~1u))->next);
        } while (node != 0);
    }
}
