typedef struct Node_82974DF8 {
    unsigned f0;
    unsigned idx;      /* 0x04 */
    unsigned f8;
    unsigned order;    /* 0x0c */
    unsigned pad10[14];
    unsigned key;      /* 0x48 */
} Node_82974DF8;

typedef struct Group_82974DF8 {
    unsigned f0;
    unsigned key;      /* 0x04 */
} Group_82974DF8;

typedef struct Item_82974DF8 {
    unsigned w0;       /* 0x00 type << 20 | count */
    unsigned total;    /* 0x04 */
    unsigned *data;    /* 0x08 */
    unsigned stride;   /* 0x0c */
    unsigned *src;     /* 0x10 */
} Item_82974DF8;

typedef struct Obj_82974DF8 {
    unsigned f0;
    unsigned f4;
    unsigned f8;
    unsigned count;                  /* 0x0c */
    Group_82974DF8 **groups;         /* 0x10 */
    Node_82974DF8 **nodes;           /* 0x14 */
    Item_82974DF8 **items;           /* 0x18 */
} Obj_82974DF8;

extern void fn_8296CF68(Obj_82974DF8 *o);
extern int fn_829684D8(Obj_82974DF8 *o, unsigned *p, int *idx, unsigned n, int flag);
extern int fn_82963400(Item_82974DF8 *it);
extern void *_blkmov(void *dst, const void *src, unsigned size);

int fn_82974DF8(Obj_82974DF8 *o)
{
    unsigned i;

    fn_8296CF68(o);
    for (i = 0; i < o->count; i++) {
        Item_82974DF8 *it = o->items[i];
        unsigned w = it->w0;
        unsigned type = w & 0xfff00000;
        if (type != 0) {
            unsigned n = w & 0xfffff;
            unsigned reps = it->total / n;
            int idx[4];
            unsigned tmp[4];
            unsigned tmp2[4];
            unsigned j;

            if (type == 0x50000000) {
                unsigned *d;
                fn_829684D8(o, it->data + n, idx, n, 1);
                d = it->data;
                if (n != 0) {
                    for (j = 0; j < n; j++)
                        tmp[j] = d[idx[j]];
                    _blkmov(d, tmp, n * 4);
                }
            } else {
                unsigned t = w & 0xf0000000;
                if (t >= 0x10000000 && t <= 0x40000000) {
                    unsigned k;
                    fn_829684D8(o, it->src, idx, n, 1);
                    for (k = 0; k < reps; k++) {
                        unsigned *d = it->data + k * it->stride;
                        if (n != 0) {
                            for (j = 0; j < n; j++)
                                tmp2[j] = d[idx[j]];
                            _blkmov(d, tmp2, n * 4);
                        }
                    }
                }
            }

            if ((it->w0 & 0xf0000000) == 0x20000000 && fn_82963400(it) != 0) {
                unsigned *d = it->data;
                Node_82974DF8 **tab = o->nodes;
                unsigned m1 = 0xffffffff;
                unsigned m2 = 0xffffffff;
                Node_82974DF8 *a = tab[d[0]];
                Node_82974DF8 *b = tab[d[n]];
                if (n != 0) {
                    unsigned *e = it->data;
                    for (j = 0; j < n; j++) {
                        unsigned v = tab[e[j]]->key;
                        if (v < m1)
                            m1 = v;
                        v = tab[e[n + j]]->key;
                        if (v < m2)
                            m2 = v;
                    }
                    if (m1 < m2)
                        continue;
                    if (m1 != m2)
                        goto swap;
                }
                {
                    unsigned bi = b->idx;
                    unsigned ai = a->idx;
                    if (o->groups[ai]->key < o->groups[bi]->key)
                        continue;
                    if (o->groups[ai]->key == o->groups[bi]->key) {
                        if (ai < bi)
                            continue;
                        if (ai == bi) {
                            if (a->order < b->order)
                                continue;
                        }
                    }
                }
swap:
                for (j = 0; j < n; j++) {
                    unsigned s = it->data[j];
                    it->data[j] = it->data[n + j];
                    it->data[n + j] = s;
                }
            }
        }
    }
    return 0;
}
