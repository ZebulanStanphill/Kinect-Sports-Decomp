// Scaleform-style HashSetCachedBase::setRawCapacity (0x10-byte entries: next, cached hash and an
// 8-byte value rehashed through the hash functor fn_82686500), allocating from the global heap
// lbl_831E7E64. Written extern "C" because Matching func_82686900.cpp calls fn_82687100 by name.

struct Value_82687100 {
    int a;
    int b;
};

struct Entry_82687100 {
    int next;
    unsigned int hash;
    Value_82687100 value;
};

struct Table_82687100 {
    unsigned int count;
    unsigned int mask;
    Entry_82687100 e[1];
};

struct Hash_82687100 {
    Table_82687100 *t;
    void setRawCapacity(void *heap, unsigned int n);
};

struct Less_82687100 {};

struct HashFunctor_82687100 {
    Less_82687100 comp;

    HashFunctor_82687100() : comp()
    {
    }
};

extern "C" {
void fn_8267BE38(void *);
void *fn_8267B890(void *, unsigned int, unsigned int *);
int fn_82686500(HashFunctor_82687100 *, Value_82687100 *);
void fn_82686488(Hash_82687100 *);
void Clear_82687100(Hash_82687100 *);
void fn_82686900(Hash_82687100 *, void *, Value_82687100 *, int);
double fn_82F65E20(float);
extern void *lbl_831E7E64;
extern float lbl_8200561C;
}

void Hash_82687100::setRawCapacity(void *heap, unsigned int n)
{
    Hash_82687100 nh;
    unsigned int cap;
    unsigned int tag;
    if (n == 0) {
        Clear_82687100(this);
    } else {
        if (n < 8) {
            cap = 8;
        } else {
            double lg = fn_82F65E20((float)(n - 1));
            int sh = (int)((float)lg * lbl_8200561C + 1.0f);
            cap = 1 << sh;
        }
        tag = 2;
        nh.t = 0;
        nh.t = (Table_82687100 *)fn_8267B890(lbl_831E7E64, cap * 0x10 + 8, &tag);
        nh.t->count = 0;
        nh.t->mask = cap - 1;
        if (cap != 0) {
            unsigned int i;
            for (i = 0; i < cap; i++)
                nh.t->e[i].next = -2;
        }
        if (t != 0) {
            unsigned int i, m;
            for (i = 0, m = t->mask; i <= m; i++) {
                Entry_82687100 *e = &t->e[i];
                if (e->next != -2) {
                    HashFunctor_82687100 h;
                    fn_82686900(&nh, heap, &e->value, fn_82686500(&h, &e->value));
                    e->next = -2;
                }
            }
            fn_8267BE38(t);
        }
        {
            Table_82687100 *old = nh.t;
            nh.t = 0;
            t = old;
        }
        fn_82686488(&nh);
    }
}
