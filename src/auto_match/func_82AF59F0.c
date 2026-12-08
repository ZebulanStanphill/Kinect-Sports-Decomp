typedef struct Item_82AF59F0 {
    unsigned int w;
    int pad[2];
    unsigned int v;
} Item_82AF59F0;

typedef struct Link_82AF59F0 Link_82AF59F0;
typedef struct Obj_82AF59F0 Obj_82AF59F0;

struct Link_82AF59F0 {
    int pad[2];
    Link_82AF59F0 *next;
    int pad2;
    Obj_82AF59F0 *owner;
};

struct Obj_82AF59F0 {
    int f0;
    Link_82AF59F0 *links;
    unsigned int bits;
    int pad[4];
    int f1c;
    int pad2[3];
    Item_82AF59F0 *items[8];
};

typedef struct Entry_82AF59F0 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    Obj_82AF59F0 *d;
} Entry_82AF59F0;

typedef struct ValArr_82AF59F0 {
    unsigned int data[4];
    unsigned int count;
} ValArr_82AF59F0;

typedef struct EntryArr_82AF59F0 {
    Entry_82AF59F0 data[8];
    unsigned int count;
} EntryArr_82AF59F0;

typedef struct ObjArr_82AF59F0 {
    Obj_82AF59F0 *data[8];
    unsigned int count;
} ObjArr_82AF59F0;

typedef struct Out_82AF59F0 {
    Obj_82AF59F0 *obj;
    unsigned int flags;
    unsigned int hash;
    ValArr_82AF59F0 vals;
    EntryArr_82AF59F0 entries;
    ObjArr_82AF59F0 visited;
    int pad[2];
    unsigned int d0;
    int d4;
} Out_82AF59F0;

extern unsigned int fn_82AD12C8(void *p);
extern void fn_82B80EE0(Obj_82AF59F0 *node, unsigned int val, unsigned int fl);
extern void fn_82B82D28(Item_82AF59F0 *item, unsigned int idx, Obj_82AF59F0 **node,
                        unsigned int *val, unsigned int *fl, int f1c, int a, int b);
extern int fn_82B8C058(void *p1, Obj_82AF59F0 *obj, unsigned int c, int d, int e);

static __forceinline int InRange_82AF59F0(unsigned int i, Obj_82AF59F0 *o)
{
    if (i < ((o->bits >> 19) & 7))
        return 1;
    return 0;
}

static __forceinline int NotNull_82AF59F0(Link_82AF59F0 *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline void PushVal_82AF59F0(ValArr_82AF59F0 *a, unsigned int v)
{
    a->data[a->count] = v;
    a->count++;
}

static __forceinline void PushEntry_82AF59F0(EntryArr_82AF59F0 *a, Entry_82AF59F0 *e)
{
    a->data[a->count] = *e;
    a->count++;
}

static __forceinline void PushObj_82AF59F0(ObjArr_82AF59F0 *a, Obj_82AF59F0 *o)
{
    a->data[a->count] = o;
    a->count++;
}

void fn_82AF59F0(void *p1, Obj_82AF59F0 *p2, Obj_82AF59F0 *p3, unsigned int p4,
                 unsigned int p5, Obj_82AF59F0 *p6, int p7, unsigned int p8,
                 void *p9, Out_82AF59F0 *out)
{
    unsigned int savedCount;
    unsigned int savedEntries;
    unsigned char found;
    Obj_82AF59F0 *next;
    unsigned int nextA;
    unsigned int nextB;
    unsigned int i;
    Item_82AF59F0 *item;
    Obj_82AF59F0 *node;
    unsigned int val;
    unsigned int fl;
    unsigned int m;
    unsigned int f;
    unsigned int c;
    Entry_82AF59F0 e;
    Link_82AF59F0 *l;
    unsigned int w;
    int r;

    out->obj = p6;
    out->flags = p8;
    if ((p8 & 8) != 0)
        out->hash = fn_82AD12C8(p9);

    for (;;) {
        savedCount = out->vals.count;
        found = 0;
        savedEntries = out->entries.count;
        next = 0;
        nextA = 0;
        nextB = 0;
        for (i = 0; InRange_82AF59F0(i, p3); i++) {
            item = p3->items[i];
            fn_82B82D28(item, p4, &node, &val, &fl, p3->f1c, 0, 1);
            m = p5;
            if ((fl & 4) != 0 && (p5 & 2) != 0)
                fl -= 4;
            if ((fl & p5 & 4) != 0) {
                fl -= 4;
                m = p5 - 4;
            }
            if ((fl & 1) != 0 && (m & 2) != 0)
                m -= 2;
            fl = fl | m;
            if (node == out->obj && fl == out->flags &&
                ((fl & 8) == 0 || fn_82AD12C8(p3) == out->hash)) {
                if (out->vals.count == 4) {
                    found = 0;
                    break;
                }
                found = 1;
                PushVal_82AF59F0(&out->vals, val);
                continue;
            }
            if ((fl & 0xfffffffb) == 0 &&
                ((node->bits ^ p2->bits) & 0x3f80) == 0 &&
                out->visited.count + 1 < 8) {
                if (next != 0) {
                    next = 0;
                    break;
                }
                for (l = node->links; NotNull_82AF59F0(l); l = l->next) {
                    if (l->owner != 0 && l->owner != p3)
                        goto other;
                }
                nextA = val;
                next = node;
                nextB = fl;
                continue;
            }
other:
            w = item->w;
            e.a = item->v;
            e.b = (((w >> 5) & 0xff) >> (p4 * 2)) & 3;
            f = w & 0x1f;
            c = p5;
            if ((f & 4) != 0 && (p5 & 2) != 0)
                f -= 4;
            if ((f & p5 & 4) != 0) {
                f -= 4;
                c = p5 - 4;
            }
            if ((f & 1) != 0 && (c & 2) != 0)
                c -= 2;
            e.c = c | f;
            e.d = p3;
            PushEntry_82AF59F0(&out->entries, &e);
            if ((node->bits & 0x3f80) == 0x3e80 && out->flags == 0 && out->d0 == 0) {
                fn_82B80EE0(node, val, fl);
                r = fn_82B8C058(p1, p6, fl, 0, 1);
                out->d4 = r;
                if (r != 4)
                    out->d0 = out->entries.count;
            }
        }
        if (!found && next == 0) {
            out->vals.count = savedCount;
            out->entries.count = savedEntries;
            break;
        }
        PushObj_82AF59F0(&out->visited, p3);
        if (next == 0)
            return;
        p3 = next;
        p4 = nextA;
        p5 = nextB;
        if (out->vals.count == 4)
            break;
    }
    e.a = (unsigned int)p3;
    e.b = p4;
    e.c = p5;
    e.d = 0;
    PushEntry_82AF59F0(&out->entries, &e);
}
