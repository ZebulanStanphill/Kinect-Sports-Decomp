typedef struct Pair_82FF6B10 {
    int a;
    int b;
} Pair_82FF6B10;

typedef struct Obj_82FF6B10 {
    char pad0[0x3c];
    char links[1]; /* 0x3c */
} Obj_82FF6B10;

typedef struct Ent_82FF6B10 {
    unsigned int key;
    Obj_82FF6B10 *value;
} Ent_82FF6B10;

typedef struct Map_82FF6B10 {
    int pad;
    Ent_82FF6B10 *begin;
    Ent_82FF6B10 *end;
} Map_82FF6B10;

extern unsigned int fn_82FF81C0(void *links, Pair_82FF6B10 pair, int c);

static int ne_82FF6B10(Ent_82FF6B10 *a, Ent_82FF6B10 *b)
{
    return a != b;
}

static Obj_82FF6B10 **find_82FF6B10(Map_82FF6B10 *m, unsigned int key)
{
    Ent_82FF6B10 *e;
    for (e = m->begin; e != m->end && e->key != key; e++) {
    }
    return ne_82FF6B10(e, m->end) ? &e->value : 0;
}

int fn_82FF6B10(Map_82FF6B10 *m, unsigned int key, int a, int b, int c, unsigned char both)
{
    Obj_82FF6B10 **p = find_82FF6B10(m, key);
    Pair_82FF6B10 pair;

    if (p != 0) {
        pair.a = a;
        pair.b = b;
        if (fn_82FF81C0((*p)->links, pair, c) == 0) {
            return 2;
        }
        if (both) {
            pair.a = b;
            pair.b = a;
            if (fn_82FF81C0((*p)->links, pair, c) == 0) {
                return 2;
            }
        }
        return 1;
    }
    return 0x14;
}
