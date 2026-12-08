typedef struct Pair_82673C58 {
    unsigned int first;
    unsigned int second;
} Pair_82673C58;

typedef struct Vec_82673C58 {
    Pair_82673C58 *first;
    Pair_82673C58 *last;
    Pair_82673C58 *end;
    int pad;
} Vec_82673C58;

typedef struct Obj_82673C58 {
    char pad[0x34];
    Vec_82673C58 a;
    Vec_82673C58 b;
} Obj_82673C58;

extern void fn_826738F0(Vec_82673C58 *v, Pair_82673C58 *p);

int fn_82673C58(Obj_82673C58 *o, unsigned int key, unsigned int val, int flag)
{
    Vec_82673C58 *v;
    Vec_82673C58 *b;
    Pair_82673C58 *it;
    Pair_82673C58 *end;
    Pair_82673C58 p;

    v = &o->a;
    end = v->last;
    for (it = v->first; it != end; it++) {
        if (it->second == val) {
            return 0;
        }
    }
    b = &o->b;
    end = b->last;
    for (it = b->first; it != end; it++) {
        if (it->second == val) {
            return 0;
        }
    }
    p.first = key;
    p.second = val;
    if (flag == 0) {
        v = b;
    }
    fn_826738F0(v, &p);
    return 1;
}
