typedef struct Item_8228FA78 Item_8228FA78;

typedef struct ItemVtbl_8228FA78 {
    void *slot0;
    unsigned char (*IsDone)(Item_8228FA78 *self);
} ItemVtbl_8228FA78;

struct Item_8228FA78 {
    ItemVtbl_8228FA78 *vt;
};

typedef struct Vec_8228FA78 {
    Item_8228FA78 **first;
    Item_8228FA78 **last;
} Vec_8228FA78;

typedef struct Obj_8228FA78 {
    char pad00[0xc];
    int m0c;
    char pad10[0x38 - 0x10];
    Vec_8228FA78 vec;
    char pad40[0x50 - 0x40];
    void *m50;
    int m54;
} Obj_8228FA78;

extern void fn_82284B08(void *p, float f);
extern void fn_8228FB60(Obj_8228FA78 *self);
extern void fn_8228FC38(Obj_8228FA78 *self, float f);
extern void fn_82290070(Obj_8228FA78 *self);
extern void fn_82536288(Item_8228FA78 **p);
extern void *memmove(void *dst, const void *src, unsigned int n);

static __forceinline void Erase_8228FA78(Vec_8228FA78 *v, Item_8228FA78 **it)
{
    memmove(it, it + 1, (v->last - (it + 1)) * sizeof(Item_8228FA78 *));
    v->last--;
}

void fn_8228FA78(Obj_8228FA78 *self, float f)
{
    Item_8228FA78 **it;
    Vec_8228FA78 *v;
    Item_8228FA78 *p;

    if (self->m54 == 0) {
        fn_82290070(self);
    }
    if (self->m0c == 0) {
        it = self->vec.first;
        v = &self->vec;
        while (it != self->vec.last) {
            p = *it;
            if (p->vt->IsDone(p)) {
                fn_82536288(&p);
                Erase_8228FA78(v, it);
            } else {
                it++;
            }
        }
        fn_8228FB60(self);
        fn_8228FC38(self, f);
    }
    if (self->m50 != 0) {
        fn_82284B08(self->m50, f);
    }
}
