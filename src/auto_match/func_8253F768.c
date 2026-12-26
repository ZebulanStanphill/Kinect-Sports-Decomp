typedef struct Item_8253F768 {
    int pad0;
    int pad1;
    int f8;
    char pad2[0xdc];
    unsigned char fe8;
} Item_8253F768;

typedef struct Vec_8253F768 {
    Item_8253F768 **begin;
    Item_8253F768 **end;
} Vec_8253F768;

typedef struct Sub_8253F768 {
    char pad0[8];
    int f8;
    char pad1[0x78 - 0xc];
    Vec_8253F768 vec;
} Sub_8253F768;

typedef struct Owner_8253F768 {
    char pad0[0x1f0];
    Sub_8253F768 sub;
} Owner_8253F768;

typedef struct Entry_8253F768 {
    int val;
    char pad[0x90 - 4];
} Entry_8253F768;

typedef struct RecHeader_8253F768 {
    int a;
    int cnt;
} RecHeader_8253F768;

typedef struct Rec_8253F768 {
    RecHeader_8253F768 *f0;
    unsigned char *entries;
    int f8;
    int fc;
} Rec_8253F768;

typedef struct Self_8253F768 {
    char pad0[0x4c];
    Owner_8253F768 *owner;
    char pad1[0x4e0 - 0x50];
    Item_8253F768 *f4e0;
    char pad2[0x7b0 - 0x4e4];
    Rec_8253F768 *f7b0;
    char pad3[0x7c0 - 0x7b4];
    Item_8253F768 *f7c0;
} Self_8253F768;

extern void fn_825715B8(void *, Item_8253F768 *, Owner_8253F768 *);
extern void fn_825A8320(Self_8253F768 *);
extern void fn_8251E530(Vec_8253F768 *, Item_8253F768 **);
extern void fn_82D88AE0(int, Item_8253F768 *);
extern void fn_82CE4118(Item_8253F768 *);
extern void fn_825A80A8(void *, Self_8253F768 *);
extern void fn_8253D5A0(Sub_8253F768 *, Owner_8253F768 *, Item_8253F768 *);
extern void fn_82DEDC40(int, int);
extern void fn_82D81240(void *, int, int);

static __forceinline void RemoveItem(Sub_8253F768 *sub, Item_8253F768 *e)
{
    Item_8253F768 **p;

    for (p = sub->vec.begin; p < sub->vec.end; p++) {
        if (*p == e) {
            fn_8251E530(&sub->vec, p);
            return;
        }
    }
    if (e->f8 != 0) {
        fn_82D88AE0(sub->f8, e);
    }
}

void fn_8253F768(Self_8253F768 *self)
{
    Item_8253F768 *e;
    Owner_8253F768 *owner;
    Item_8253F768 *it;
    Rec_8253F768 *q;
    int h;
    int n;
    unsigned char result;

    fn_825715B8((char *)self + 0x380, self->f7c0, self->owner);
    fn_825A8320(self);
    e = self->f4e0;
    if (e != 0) {
        RemoveItem(&self->owner->sub, e);
        fn_82CE4118(e);
        self->f4e0 = 0;
    }
    fn_825A80A8((char *)self + 0x600, self);
    it = self->f7c0;
    owner = self->owner;
    if (it != 0 && it->fe8 != 7 && it->f8 != 0) {
        fn_8253D5A0(&owner->sub, owner, it);
    }
    q = self->f7b0;
    if (q != 0) {
        int off;
        h = self->owner->sub.f8;
        fn_82DEDC40(h, q->fc);
        n = q->f0->cnt - 1;
        if (n >= 0) {
            off = n * sizeof(Entry_8253F768);
            do {
                unsigned char *p = q->entries;
                fn_82D81240(&result, h, ((Entry_8253F768 *)(p + off))->val);
                n--;
                off -= sizeof(Entry_8253F768);
            } while (n >= 0);
        }
    }
}
