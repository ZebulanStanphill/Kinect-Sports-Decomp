typedef struct Node_828C2BD8 { char pad[0x28]; void *ptr; void *rep; } Node_828C2BD8;
typedef struct Map_828C2BD8 { int pad; Node_828C2BD8 *head; } Map_828C2BD8;
typedef struct It_828C2BD8 { Node_828C2BD8 *p; } It_828C2BD8;
typedef struct A_828C2BD8 { int pad[2]; unsigned int id; } A_828C2BD8;
typedef struct B_828C2BD8 { int pad; unsigned int id; } B_828C2BD8;
typedef struct SPA_828C2BD8 { A_828C2BD8 *ptr; void *rep; } SPA_828C2BD8;
typedef struct SPB_828C2BD8 { B_828C2BD8 *ptr; void *rep; } SPB_828C2BD8;
typedef struct Pair_828C2BD8 { SPA_828C2BD8 first; SPB_828C2BD8 second; } Pair_828C2BD8;
typedef struct Vec_828C2BD8 { Pair_828C2BD8 *first; Pair_828C2BD8 *last; Pair_828C2BD8 *end; int alval; } Vec_828C2BD8;
typedef struct Obj_828C2BD8 {
    char pad[0x8c]; void *x8c; char pad90[0x48]; Map_828C2BD8 map; char pade0[0x28]; Vec_828C2BD8 vecs[4];
} Obj_828C2BD8;

extern void fn_828C2308(It_828C2BD8 *, Map_828C2BD8 *, int);
extern void fn_82517978(void *, void *, void *, int);
extern SPB_828C2BD8 *fn_828C2670(SPB_828C2BD8 *, A_828C2BD8 *, int);
extern unsigned char fn_828AD0F8(Obj_828C2BD8 *);
extern unsigned char fn_828AD488(Obj_828C2BD8 *);
extern unsigned char fn_828C4240(Obj_828C2BD8 *);
extern Pair_828C2BD8 *fn_825174B8(Pair_828C2BD8 *, SPA_828C2BD8 *, SPB_828C2BD8 *);
extern void fn_82516FD8(Vec_828C2BD8 *, Pair_828C2BD8 *);
extern void fn_82517930(Pair_828C2BD8 *, Pair_828C2BD8 *);
extern void fn_822315A0(void *);
extern void fn_828ED480(void *, int, unsigned int, unsigned int);

static __forceinline SPA_828C2BD8 *lookup(SPA_828C2BD8 *out, Obj_828C2BD8 *o, int key)
{
    It_828C2BD8 it;
    fn_828C2308(&it, &o->map, key);
    if (it.p == o->map.head) {
        out->ptr = 0;
        out->rep = 0;
    } else {
        out->ptr = 0;
        out->rep = 0;
        fn_82517978(out, it.p->ptr, it.p->rep, 0);
    }
    return out;
}

static __forceinline unsigned char isActive(Obj_828C2BD8 *o)
{
    if (o->x8c != 0 && (fn_828AD0F8(o) || fn_828AD488(o) || fn_828C4240(o)))
        return 1;
    return 0;
}

unsigned char fn_828C2BD8(Obj_828C2BD8 *o, int idx, int key, int p4)
{
    SPA_828C2BD8 a;
    SPB_828C2BD8 b;
    unsigned int aid;
    unsigned int bid;
    unsigned char result;

    lookup(&a, o, key);
    aid = a.ptr->id;
    fn_828C2670(&b, a.ptr, p4);
    bid = b.ptr->id;
    result = isActive(o) && idx < 4;
    if (result) {
        Vec_828C2BD8 *v = &o->vecs[idx];
        unsigned char changed = 0;
        unsigned int n = v->last - v->first;
        int found = -1;
        unsigned int i;
        for (i = 0; i < n; i++) {
            if (v->first[i].first.ptr->id == aid) {
                found = i;
                break;
            }
        }
        if (found == -1) {
            Pair_828C2BD8 t;
            fn_82516FD8(v, fn_825174B8(&t, &a, &b));
            if (t.second.rep != 0)
                fn_822315A0(t.second.rep);
            if (t.first.rep != 0)
                fn_822315A0(t.first.rep);
            changed = 1;
        } else {
            Pair_828C2BD8 *e = &v->first[found];
            if (e->second.ptr->id != bid) {
                Pair_828C2BD8 t;
                fn_82517930(e, fn_825174B8(&t, &a, &b));
                if (t.second.rep != 0)
                    fn_822315A0(t.second.rep);
                if (t.first.rep != 0)
                    fn_822315A0(t.first.rep);
                changed = 1;
            }
        }
        if (changed)
            fn_828ED480(o->x8c, idx, aid, bid);
    }
    if (b.rep != 0)
        fn_822315A0(b.rep);
    if (a.rep != 0)
        fn_822315A0(a.rep);
    return result;
}
