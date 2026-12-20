typedef struct Info_8270E968 {
    unsigned char flags;
    char pad[0x27];
} Info_8270E968;

typedef struct Item_8270E968 {
    char pad0[0xc];
    int m0c;
    int m10;
    char pad14[4];
} Item_8270E968;

typedef struct Rec_8270E968 {
    char b[0x28];
} Rec_8270E968;

typedef struct Vec_8270E968 {
    Rec_8270E968 *data;
    unsigned size;
} Vec_8270E968;

typedef struct Self_8270E968 {
    char pad0[0x160];
    Vec_8270E968 vec;
} Self_8270E968;

typedef struct Tab_8270E968 {
    char pad0[0x18];
    unsigned count;
    char pad1c[8];
    Item_8270E968 **blocks;
} Tab_8270E968;

extern void fn_8270E160(Rec_8270E968 *, unsigned);
extern void fn_8270E520(Vec_8270E968 *, Vec_8270E968 *, unsigned);
extern void fn_827843C0(Item_8270E968 *, void *, void *, void *, void *);

static __forceinline void Touch(Self_8270E968 *o, Item_8270E968 *it, int *pi, Info_8270E968 *info, unsigned n)
{
    int flag = (info[*pi].flags & 0x10) != 0 || (info[*pi].flags & 0x40) != 0;
    if (flag) {
        if (o->vec.size == 0) {
            Vec_8270E968 *v = &o->vec;
            unsigned old = v->size;
            fn_8270E520(v, v, n);
            if (n > old) {
                fn_8270E160(v->data + old, n - old);
            }
        }
        {
            char *r = (char *)o->vec.data + *pi * 0x28;
            fn_827843C0(it, r, r + 4, r + 8, r + 0xc);
        }
    }
}

void fn_8270E968(Self_8270E968 *o, Tab_8270E968 *t, Info_8270E968 *info, unsigned n)
{
    unsigned i;

    for (i = 0; i < t->count; i++) {
        Item_8270E968 *it = (i & 0x3f) + t->blocks[i >> 6];
        if (it->m0c >= 0) {
            Touch(o, it, &it->m0c, info, n);
        }
        if (it->m10 >= 0) {
            Touch(o, it, &it->m10, info, n);
        }
    }
}
