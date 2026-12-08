typedef unsigned int uint;

typedef struct Entry_829EE1D8 {
    int hr;
    int pad[8];
} Entry_829EE1D8;

typedef struct Vec_829EE1D8 {
    Entry_829EE1D8 *begin;
    Entry_829EE1D8 *end;
} Vec_829EE1D8;

typedef struct Obj_829EE1D8 {
    int hr;
    int f4;
    Vec_829EE1D8 entries;
    int f10;
    int f14;
    int f18;
    int *vals;
} Obj_829EE1D8;

extern void fn_829EE168(Entry_829EE1D8 *e, unsigned __int64 v);

static __forceinline uint VecSize_829EE1D8(Vec_829EE1D8 *v)
{
    return (uint)(v->end - v->begin);
}

int fn_829EE1D8(Obj_829EE1D8 *o, uint idx, int val, unsigned __int64 v)
{
    int hr;

    if (idx >= VecSize_829EE1D8(&o->entries)) {
        hr = 0x80070057;
        o->hr = hr;
    } else {
        fn_829EE168(&o->entries.begin[idx], v);
        o->vals[idx] = val;
        hr = o->entries.begin[idx].hr;
        if (hr < 0) {
            o->hr = hr;
        }
    }
    return hr;
}
