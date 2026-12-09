struct Handle_8252C088 {
    int ptr;
};

struct Entry_8252C088 {
    Handle_8252C088 h0;  /* 0x00 */
    Handle_8252C088 h1;  /* 0x04 */
    Handle_8252C088 h2;  /* 0x08 */
    Handle_8252C088 h3;  /* 0x0c */
    Handle_8252C088 h4;  /* 0x10 */
    Handle_8252C088 h5;  /* 0x14 */
    unsigned int flags1; /* 0x18 */
    unsigned int flags2; /* 0x1c */
};

struct Data2_8252C088 {
    char pad[0x14];
    void *f14; /* 0x14 */
};

extern "C" extern unsigned int lbl_8326B370[];

struct VObj_8252C088 {
    char pad[0x19c];
    unsigned int f19c; /* 0x19c */
    unsigned int f1a0; /* 0x1a0 */
    unsigned int f1a4; /* 0x1a4 */
    char pad2[0x200 - 0x1a8];

    void Set19c(unsigned int v)
    {
        if (v != 0)
            f19c = v;
        else
            f19c = lbl_8326B370[9];
    }

    void Set1a0(unsigned int v)
    {
        if (v != 0)
            f1a0 = v;
        else
            f1a0 = lbl_8326B370[9];
    }

    void Set1a4(unsigned int v)
    {
        if (v != 0)
            f1a4 = v;
        else
            f1a4 = lbl_8326B370[9];
    }
};

struct Pair8_8252C088 {
    unsigned int a;
    void *b;
};

struct Sub_8252C088 {
    unsigned int count;    /* 0x00 */
    VObj_8252C088 **arr1;  /* 0x04 */
    VObj_8252C088 **arr2;  /* 0x08 */
    Pair8_8252C088 *arr3;  /* 0x0c */
    Data2_8252C088 **arr4; /* 0x10 */
    Data2_8252C088 **arr5; /* 0x14 */
    Data2_8252C088 **arr6; /* 0x18 */
    unsigned int flags1;   /* 0x1c */
    unsigned int flags2;   /* 0x20 */
};

struct Obj_8252C088 {
    char pad0[0x8];
    int handle1;     /* 0x08 */
    int handle2;     /* 0x0c */
    Sub_8252C088 s1; /* 0x10 */
    Sub_8252C088 s2; /* 0x34 */
};

extern "C" extern Handle_8252C088 lbl_82196288;

extern "C" {
void *fn_8251F720(const Handle_8252C088 *, int);
unsigned int fn_8251FBA8(void *);
int fn_8251FA58(void *);
void *fn_82522D98(unsigned int);
void *fn_8265C9E0(unsigned int);
VObj_8252C088 *fn_82549960(VObj_8252C088 *, Handle_8252C088 *, int, int, int, int);
void fn_82837D98(void *, int, unsigned int *);
}

static __forceinline unsigned int GetVal_8252C088(Data2_8252C088 *d)
{
    unsigned int v;
    fn_82837D98(d->f14, 0, &v);
    return v;
}

static __forceinline int Valid_8252C088(const Handle_8252C088 *h)
{
    if (h == 0)
        return 0;
    return h->ptr != 0;
}

static __forceinline void Set_8252C088(Data2_8252C088 **p, Data2_8252C088 *v)
{
    *p = v;
}

extern "C" void fn_8252C088(Obj_8252C088 *self, Handle_8252C088 *h1, Handle_8252C088 *h2)
{
    /* selfA/selfB are plain aliases of self (as in the sibling fn_822A72B0). Which pointer each
       field access goes through (and the Set_8252C088 store), and the separate loop counter j of
       the second loop, only change MSVC's internal symbol numbering, which decides the
       index/base operand order of the stwx/lwzx and the `or` operand order; this mix reproduces
       the original's order (found by combination search). */
    Obj_8252C088 *selfB = self;
    Obj_8252C088 *selfA = self;
    Entry_8252C088 *e1;
    Entry_8252C088 *e2;
    unsigned int i;
    unsigned int j;
    VObj_8252C088 *p;

    e1 = 0;
    e2 = 0;
    self->handle1 = (h1 != 0 ? h1 : &lbl_82196288)->ptr;
    self->handle2 = (h2 != 0 ? h2 : &lbl_82196288)->ptr;
    if (Valid_8252C088(h1)) {
        e1 = (Entry_8252C088 *)fn_8251F720(h1, 1);
        if (e1 != 0) {
            self->s1.count = fn_8251FBA8(e1) >> 5;
        }
    }
    if (Valid_8252C088(h2)) {
        e2 = (Entry_8252C088 *)fn_8251F720(h2, 1);
        if (e2 != 0) {
            self->s2.count = fn_8251FBA8(e2) >> 5;
        }
    }
    if (e1 != 0 && self->s1.count != 0) {
        selfA->s1.arr1 = (VObj_8252C088 **)fn_82522D98(self->s1.count * 4);
        self->s1.arr2 = (VObj_8252C088 **)fn_82522D98(self->s1.count * 4);
        self->s1.arr3 = (Pair8_8252C088 *)fn_82522D98(self->s1.count * 8);
        self->s1.arr4 = (Data2_8252C088 **)fn_82522D98(self->s1.count * 4);
        self->s1.arr5 = (Data2_8252C088 **)fn_82522D98(self->s1.count * 4);
        self->s1.arr6 = (Data2_8252C088 **)fn_82522D98(self->s1.count * 4);
        self->s1.flags1 = 0;
        self->s1.flags2 = 0;
        for (i = 0; i < selfA->s1.count; i++) {
            selfA->s1.flags1 |= e1[i].flags1;
            selfA->s1.flags2 |= e1[i].flags2;
            if (Valid_8252C088(&e1[i].h0)) {
                p = (VObj_8252C088 *)fn_8265C9E0(0x200);
                selfA->s1.arr1[i] = p != 0 ? fn_82549960(p, &e1[i].h0, 0, 0, 0, 0) : 0;
            } else {
                selfA->s1.arr1[i] = 0;
            }
            if (Valid_8252C088(&e1[i].h1)) {
                p = (VObj_8252C088 *)fn_8265C9E0(0x200);
                selfA->s1.arr2[i] = p != 0 ? fn_82549960(p, &e1[i].h1, 0, 0, 0, 0) : 0;
            } else {
                selfA->s1.arr2[i] = 0;
            }
            if (Valid_8252C088(&e1[i].h2)) {
                unsigned int *d = (unsigned int *)fn_8251F720(&e1[i].h2, 1);
                if (d != 0) {
                    selfA->s1.arr3[i].a = *d;
                    selfA->s1.arr3[i].b = d + 1;
                } else {
                    selfA->s1.arr3[i].a = 0;
                    selfA->s1.arr3[i].b = 0;
                }
            } else {
                selfA->s1.arr3[i].a = 0;
                selfA->s1.arr3[i].b = 0;
            }
            if (Valid_8252C088(&e1[i].h3)) {
                unsigned int v;
                selfA->s1.arr4[i] = (Data2_8252C088 *)fn_8251F720(&e1[i].h3, 1);
                v = GetVal_8252C088(selfA->s1.arr4[i]);
                if (selfA->s1.arr1[i] != 0)
                    selfA->s1.arr1[i]->Set19c(v);
                if (selfA->s1.arr2[i] != 0)
                    selfA->s1.arr2[i]->Set19c(v);
            } else {
                selfA->s1.arr4[i] = 0;
            }
            if (Valid_8252C088(&e1[i].h4)) {
                unsigned int v;
                selfA->s1.arr5[i] = (Data2_8252C088 *)fn_8251F720(&e1[i].h4, 1);
                v = GetVal_8252C088(selfA->s1.arr5[i]);
                if (selfA->s1.arr1[i] != 0)
                    selfA->s1.arr1[i]->Set1a0(v);
                if (selfA->s1.arr2[i] != 0)
                    selfA->s1.arr2[i]->Set1a0(v);
            } else {
                Set_8252C088(&selfA->s1.arr5[i], 0);
            }
            if (Valid_8252C088(&e1[i].h5)) {
                unsigned int v;
                selfA->s1.arr6[i] = (Data2_8252C088 *)fn_8251F720(&e1[i].h5, 1);
                v = GetVal_8252C088(selfA->s1.arr6[i]);
                if (selfA->s1.arr1[i] != 0)
                    selfA->s1.arr1[i]->Set1a4(v);
                if (selfA->s1.arr2[i] != 0)
                    selfA->s1.arr2[i]->Set1a4(v);
            } else {
                selfA->s1.arr6[i] = 0;
            }
        }
    }
    if (e2 != 0 && selfB->s2.count != 0) {
        selfA->s2.arr1 = (VObj_8252C088 **)fn_82522D98(selfB->s2.count * 4);
        self->s2.arr2 = (VObj_8252C088 **)fn_82522D98(selfB->s2.count * 4);
        self->s2.arr3 = (Pair8_8252C088 *)fn_82522D98(selfB->s2.count * 8);
        selfB->s2.arr4 = (Data2_8252C088 **)fn_82522D98(selfB->s2.count * 4);
        self->s2.arr5 = (Data2_8252C088 **)fn_82522D98(selfB->s2.count * 4);
        selfB->s2.arr6 = (Data2_8252C088 **)fn_82522D98(selfB->s2.count * 4);
        self->s2.flags1 = 0;
        selfA->s2.flags2 = 0;
        for (j = 0; j < selfB->s2.count; j++) {
            selfB->s2.flags1 |= e2[j].flags1;
            selfB->s2.flags2 |= e2[j].flags2;
            if (Valid_8252C088(&e2[j].h0)) {
                p = (VObj_8252C088 *)fn_8265C9E0(0x200);
                selfB->s2.arr1[j] = p != 0 ? fn_82549960(p, &e2[j].h0, 0, 0, 0, 0) : 0;
            } else {
                selfB->s2.arr1[j] = 0;
            }
            if (Valid_8252C088(&e2[j].h1)) {
                p = (VObj_8252C088 *)fn_8265C9E0(0x200);
                self->s2.arr2[j] = p != 0 ? fn_82549960(p, &e2[j].h1, 0, 0, 0, 0) : 0;
            } else {
                self->s2.arr2[j] = 0;
            }
            if (Valid_8252C088(&e2[j].h2)) {
                unsigned int *d = (unsigned int *)fn_8251F720(&e2[j].h2, 1);
                if (d != 0) {
                    selfB->s2.arr3[j].a = *d;
                    selfB->s2.arr3[j].b = d + 1;
                } else {
                    selfB->s2.arr3[j].a = 0;
                    selfB->s2.arr3[j].b = 0;
                }
            } else {
                selfB->s2.arr3[j].a = 0;
                selfB->s2.arr3[j].b = 0;
            }
            if (Valid_8252C088(&e2[j].h3)) {
                unsigned int v;
                selfB->s2.arr4[j] = (Data2_8252C088 *)fn_8251F720(&e2[j].h3, 1);
                v = GetVal_8252C088(selfB->s2.arr4[j]);
                if (self->s2.arr1[j] != 0)
                    selfB->s2.arr1[j]->Set19c(v);
                if (self->s2.arr2[j] != 0)
                    self->s2.arr2[j]->Set19c(v);
            } else {
                selfB->s2.arr4[j] = 0;
            }
            if (Valid_8252C088(&e2[j].h4)) {
                unsigned int v;
                selfB->s2.arr5[j] = (Data2_8252C088 *)fn_8251F720(&e2[j].h4, 1);
                v = GetVal_8252C088(selfB->s2.arr5[j]);
                if (selfB->s2.arr1[j] != 0)
                    selfB->s2.arr1[j]->Set1a0(v);
                if (self->s2.arr2[j] != 0)
                    self->s2.arr2[j]->Set1a0(v);
            } else {
                selfB->s2.arr5[j] = 0;
            }
            if (Valid_8252C088(&e2[j].h5)) {
                unsigned int v;
                selfB->s2.arr6[j] = (Data2_8252C088 *)fn_8251F720(&e2[j].h5, 1);
                v = GetVal_8252C088(selfB->s2.arr6[j]);
                if (selfB->s2.arr1[j] != 0)
                    selfB->s2.arr1[j]->Set1a4(v);
                if (self->s2.arr2[j] != 0)
                    self->s2.arr2[j]->Set1a4(v);
            } else {
                selfB->s2.arr6[j] = 0;
            }
        }
    }
    if (e1 != 0) {
        fn_8251FA58(e1);
    }
    if (e2 != 0) {
        fn_8251FA58(e2);
    }
}
