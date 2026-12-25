struct Item_823A3A70 {
    char pad0[0x24];
    int f24;
    char pad28[0x140];
    unsigned int f168;
    int f16c;
    char pad170[0x108];
    int f278;
};

struct Inner_823A3A70 {
    int p0;
    int p4;
    unsigned int count;
};

struct Elem_823A3A70 {
    Inner_823A3A70 **arr;
    int p4;
    int p8;
    int pc;
    int idx;

    __forceinline Inner_823A3A70 *cur()
    {
        return arr[idx];
    }
};

struct Vec_823A3A70 {
    Elem_823A3A70 **begin;
    Elem_823A3A70 **end;

    __forceinline int size()
    {
        return end - begin;
    }

    __forceinline Elem_823A3A70 *&at(int i)
    {
        return begin[i];
    }
};

struct A_823A3A70 {
    int p0;
    int p4;
    Vec_823A3A70 *vec;
};

struct Self_823A3A70 {
    int p0;
    int p4;
    A_823A3A70 *a;
};

extern "C" Item_823A3A70 *fn_822ABA88(Inner_823A3A70 *, unsigned int);
extern "C" unsigned char fn_8288B760(unsigned int);

extern "C" int fn_823A3A70(Self_823A3A70 *self)
{
    for (int i = 0; i < self->a->vec->size(); i++) {
        for (unsigned int j = 0; j < self->a->vec->at(i)->cur()->count; j++) {
            Item_823A3A70 *o = fn_822ABA88(self->a->vec->at(i)->cur(), j);
            if (o->f278 == 0 && o->f24 != 0) {
                int u = o->f168 != 0 ? (int)fn_8288B760(o->f168) : o->f16c;
                if (u != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
