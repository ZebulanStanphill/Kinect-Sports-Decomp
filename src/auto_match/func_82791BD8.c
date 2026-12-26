typedef struct {
    int start;
    int len;
    int extra;
} Run_82791BD8;

typedef struct {
    Run_82791BD8 *data;
    int size;
} Vec_82791BD8;

typedef struct {
    Vec_82791BD8 *vec;
    int idx;
} Iter_82791BD8;

typedef struct {
    int f00, f04, f08, f0c;
    Vec_82791BD8 *vec;
    Iter_82791BD8 it;
    void *owner;
    int pos;
} Obj_82791BD8;

extern Iter_82791BD8 *fn_82791650(Iter_82791BD8 *it, Vec_82791BD8 *v, int key);

static __forceinline unsigned char atEnd(Iter_82791BD8 *it)
{
    if (it->idx < 0 || (unsigned)it->idx >= (unsigned)it->vec->size) {
        return 1;
    }
    return 0;
}

static __forceinline Run_82791BD8 *current(Iter_82791BD8 *it)
{
    return &it->vec->data[it->idx];
}

static __forceinline void advance(Iter_82791BD8 *it)
{
    if (it->idx < it->vec->size) {
        it->idx++;
    }
}

static __forceinline unsigned char contains(Run_82791BD8 *r, int key)
{
    if (key >= r->start && key <= r->start + r->len - 1) {
        return 1;
    }
    return 0;
}

Obj_82791BD8 *fn_82791BD8(Obj_82791BD8 *o, Vec_82791BD8 *v, void *owner, int key)
{
    o->f00 = 0;
    o->f04 = 0;
    o->f08 = 0;
    {
        int *pF0c = &o->f0c;
        *pF0c = 0;
    }
    o->vec = v;
    fn_82791650(&o->it, v, key);
    o->owner = owner;
    o->pos = 0;
    if (!atEnd(&o->it)) {
        if (!contains(current(&o->it), key)) {
            if (key > current(&o->it)->start) {
                o->pos = current(&o->it)->start;
                o->pos += current(&o->it)->len;
                advance(&o->it);
            }
        } else {
            o->pos = current(&o->it)->start;
        }
    }
    return o;
}
