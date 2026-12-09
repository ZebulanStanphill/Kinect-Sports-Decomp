typedef struct Info_8296F448 {
    int f0;
    unsigned int flags; /* 0x4 */
} Info_8296F448;

typedef struct Item_8296F448 {
    int f0;
    unsigned int info; /* 0x4 */
    char pad8[0x28];
    unsigned int order; /* 0x30 */
} Item_8296F448;

typedef struct Group_8296F448 {
    unsigned int key;  /* 0x0: level in the top 12 bits, size in the low 20 */
    unsigned int nIn;  /* 0x4 */
    unsigned int *in;  /* 0x8 */
    unsigned int nOut; /* 0xc */
    unsigned int *out; /* 0x10 */
    char pad14[0x10];
    unsigned int locked; /* 0x24 */
} Group_8296F448;

typedef struct Graph_8296F448 {
    int pad0[2];
    unsigned int nItems;     /* 0x8 */
    unsigned int nGroups;    /* 0xc */
    Info_8296F448 **infos;   /* 0x10 */
    Item_8296F448 **items;   /* 0x14 */
    Group_8296F448 **groups; /* 0x18 */
} Graph_8296F448;

typedef int (*Compare_8296F448)(int a, int b, Graph_8296F448 *g);

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *block, unsigned int tag);
extern void fn_82965280(Compare_8296F448 compare, unsigned int *items, unsigned int count, Graph_8296F448 *g);
extern int fn_82968E08(int a, int b, Graph_8296F448 *g);
extern int fn_829689A0(int first, int second, Graph_8296F448 *g);
extern int fn_82963400(Group_8296F448 *group);
extern void fn_8296D7F0(Graph_8296F448 *g);
extern int fn_8296EB38(Graph_8296F448 *g);

int fn_8296F448(Graph_8296F448 *graph, int skipLocked)
{
    Graph_8296F448 *g = graph;
    unsigned int *list;
    unsigned int count;
    unsigned int kept;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int m;
    unsigned int n;
    unsigned int level;
    unsigned int width;
    unsigned int first;
    unsigned int second;
    Group_8296F448 *a;
    Group_8296F448 *b;
    int changed;
    int modified;
    int result;
    unsigned int nGroups;
    Group_8296F448 *grp;
    unsigned int k1;

    count = 0;
    nGroups = g->nGroups;
    list = fn_8265C940(nGroups * 4, 0x24810000);
    if (list == 0) {
        result = 0x8007000e;
    } else {
        for (i = 0; i < g->nGroups; i++) {
            level = g->groups[i]->key & 0xfff00000;
            grp = g->groups[i];
            if (level == 0)
                continue;
            if (skipLocked && grp->locked != 0)
                continue;
            if (level == 0x10f00000 || level == 0x20700000 || level == 0x11100000 || level == 0x11200000 ||
                level == 0x11300000 || level == 0x11400000 || level == 0x20800000 || level == 0x20900000 ||
                level == 0x11500000)
                continue;
            for (k1 = 0; k1 < grp->nOut; k1++) {
                if (g->infos[g->items[grp->out[k1]]->info]->flags & 0x1020)
                    break;
            }
            if (k1 >= grp->nOut)
                list[count++] = i;
        }
        modified = 0;
        for (;;) {
            changed = 0;
            for (i = 0; i < g->nItems; i++)
                g->items[i]->order = i;
            fn_82965280(fn_82968E08, list, count, g);
            for (i = 0; i < count; i++) {
                first = list[i];
                if (first == 0xffffffff)
                    continue;
                for (j = i + 1; j < count; j++) {
                    second = list[j];
                    if (second == 0xffffffff)
                        continue;
                    if (first >= second || fn_829689A0(first, second, g) != 0)
                        break;
                    a = g->groups[first];
                    b = g->groups[second];
                    width = a->nIn / (a->key & 0xfffff);
                    level = a->key & 0xf0000000;
                    if (level < 0x10000000 || level > 0x40000000) {
                        for (k = 0; k < b->nOut; k++)
                            g->items[b->out[k]]->order = a->out[k];
                    } else {
                        for (k = 0; k < b->nOut; k++) {
                            for (m = 0; m < a->nOut; m++) {
                                for (n = 0; n < width; n++) {
                                    if (g->items[a->in[a->nOut * n + m]]->order !=
                                        g->items[b->in[b->nOut * n + k]]->order)
                                        break;
                                }
                                if (n != width && fn_82963400(a)) {
                                    for (n = 0; n < width; n++) {
                                        if (g->items[a->in[a->nOut * (1 - n) + m]]->order !=
                                            g->items[b->in[b->nOut * n + k]]->order)
                                            break;
                                    }
                                }
                                if (n == width) {
                                    g->items[b->out[k]]->order = a->out[m];
                                    break;
                                }
                            }
                        }
                    }
                    list[j] = 0xffffffff;
                    b->key = 0;
                    b->nIn = 0;
                    b->nOut = 0;
                    modified = 1;
                    changed = 1;
                }
            }
            if (!changed)
                break;
            kept = count;
            count = 0;
            for (i = 0; i < kept; i++) {
                first = list[i];
                if (first == 0xffffffff)
                    continue;
                a = g->groups[first];
                for (k = 0; k < a->nIn; k++) {
                    unsigned int v = a->in[k];

                    if (g->items[v]->order != v)
                        break;
                }
                if (k != a->nIn)
                    list[count++] = first;
            }
            fn_8296D7F0(g);
        }
        if (modified)
            fn_8296EB38(g);
        result = modified == 0;
    }
    fn_8265C990(list, 0x24810000);
    return result;
}
