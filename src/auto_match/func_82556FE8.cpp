typedef unsigned int U32;

struct Handle_82556FE8 {
    int ptr;
};

struct Entry_82556FE8 {
    Handle_82556FE8 h0; /* 0x00 */
    Handle_82556FE8 h1; /* 0x04 */
    Handle_82556FE8 h2; /* 0x08 */
    Handle_82556FE8 h3; /* 0x0c */
    Handle_82556FE8 h4; /* 0x10 */
    Handle_82556FE8 h5; /* 0x14 */
    U32 flags1;         /* 0x18 */
    U32 flags2;         /* 0x1c */
};

struct Data2_82556FE8 {
    char pad[0x14];
    void *f14; /* 0x14 */
};

extern "C" extern U32 lbl_8326B370[];

struct VObj_82556FE8 {
    char pad[0x19c];
    U32 f19c; /* 0x19c */
    U32 f1a0; /* 0x1a0 */
    U32 f1a4; /* 0x1a4 */
    char pad2[0x200 - 0x1a8];

    void Set19c(U32 v)
    {
        if (v != 0)
            f19c = v;
        else
            f19c = lbl_8326B370[9];
    }

    void Set1a0(U32 v)
    {
        if (v != 0)
            f1a0 = v;
        else
            f1a0 = lbl_8326B370[9];
    }

    void Set1a4(U32 v)
    {
        if (v != 0)
            f1a4 = v;
        else
            f1a4 = lbl_8326B370[9];
    }
};

struct Pair8_82556FE8 {
    U32 a;
    void *b;
};

struct Sub_82556FE8 {
    U32 count;             /* 0x00 */
    VObj_82556FE8 **arr1;  /* 0x04 */
    VObj_82556FE8 **arr2;  /* 0x08 */
    Pair8_82556FE8 *arr3;  /* 0x0c */
    Data2_82556FE8 **arr4; /* 0x10 */
    Data2_82556FE8 **arr5; /* 0x14 */
    Data2_82556FE8 **arr6; /* 0x18 */
    U32 flags1;            /* 0x1c */
    U32 flags2;            /* 0x20 */
};

struct Obj_82556FE8 {
    char pad0[0x150];
    Sub_82556FE8 s1; /* 0x554 */
    Sub_82556FE8 s2; /* 0x578 */
};

extern "C" {
void XMemSet(void *, int, U32);
void *fn_8251F720(const Handle_82556FE8 *, int);
U32 fn_8251FBA8(void *);
int fn_8251FA58(void *);
void *fn_82522D98(U32);
void *fn_8265C9E0(U32);
VObj_82556FE8 *fn_82549960(VObj_82556FE8 *, Handle_82556FE8 *, int, int, int, int);
void fn_82837D98(void *, int, U32 *);
}

static __forceinline U32 GetVal_82556FE8(Data2_82556FE8 *d)
{
    U32 v;
    fn_82837D98(d->f14, 0, &v);
    return v;
}

static __forceinline int Valid_82556FE8(const Handle_82556FE8 *h)
{
    if (h == 0)
        return 0;
    return h->ptr != 0;
}

static __forceinline void Set_82556FE8(Data2_82556FE8 **p, Data2_82556FE8 *v)
{
    *p = v;
}

extern "C" void fn_82556FE8(Obj_82556FE8 *self, Handle_82556FE8 *h1, Handle_82556FE8 *h2)
{
    /* s1self/s2self are plain aliases of self. Which pointer each field access goes through
       (and the Set_82556FE8 store) only changes MSVC's internal symbol numbering, which decides the
       index/base operand order of the stwx/lwzx and the `or` operand order; this mix reproduces
       the original's order (found by combination search). */
    Obj_82556FE8 *s2self = self;
    Obj_82556FE8 *s1self = self;
    Entry_82556FE8 *e1;
    Entry_82556FE8 *e2;
    U32 i;
    VObj_82556FE8 *p;

    XMemSet(&self->s1, 0, 0x48);
    e1 = 0;
    e2 = 0;
    if (Valid_82556FE8(h1)) {
        e1 = (Entry_82556FE8 *)fn_8251F720(h1, 0);
        if (e1 != 0) {
            self->s1.count = fn_8251FBA8(e1) >> 5;
        }
    }
    if (Valid_82556FE8(h2)) {
        e2 = (Entry_82556FE8 *)fn_8251F720(h2, 0);
        if (e2 != 0) {
            self->s2.count = fn_8251FBA8(e2) >> 5;
        }
    }
    if (e1 != 0 && self->s1.count != 0) {
        s1self->s1.arr1 = (VObj_82556FE8 **)fn_82522D98(self->s1.count * 4);
        self->s1.arr2 = (VObj_82556FE8 **)fn_82522D98(self->s1.count * 4);
        self->s1.arr3 = (Pair8_82556FE8 *)fn_82522D98(self->s1.count * 8);
        self->s1.arr4 = (Data2_82556FE8 **)fn_82522D98(self->s1.count * 4);
        self->s1.arr5 = (Data2_82556FE8 **)fn_82522D98(self->s1.count * 4);
        self->s1.arr6 = (Data2_82556FE8 **)fn_82522D98(self->s1.count * 4);
        self->s1.flags1 = 0;
        self->s1.flags2 = 0;
        for (i = 0; i < s1self->s1.count; i++) {
            s1self->s1.flags1 |= e1[i].flags1;
            s1self->s1.flags2 |= e1[i].flags2;
            if (Valid_82556FE8(&e1[i].h0)) {
                p = (VObj_82556FE8 *)fn_8265C9E0(0x200);
                s1self->s1.arr1[i] = p != 0 ? fn_82549960(p, &e1[i].h0, 0, 0, 0, 0) : 0;
            } else {
                s1self->s1.arr1[i] = 0;
            }
            if (Valid_82556FE8(&e1[i].h1)) {
                p = (VObj_82556FE8 *)fn_8265C9E0(0x200);
                s1self->s1.arr2[i] = p != 0 ? fn_82549960(p, &e1[i].h1, 0, 0, 0, 0) : 0;
            } else {
                s1self->s1.arr2[i] = 0;
            }
            if (Valid_82556FE8(&e1[i].h2)) {
                U32 *d = (U32 *)fn_8251F720(&e1[i].h2, 0);
                if (d != 0) {
                    s1self->s1.arr3[i].a = *d;
                    s1self->s1.arr3[i].b = d + 1;
                } else {
                    s1self->s1.arr3[i].a = 0;
                    s1self->s1.arr3[i].b = 0;
                }
            } else {
                s1self->s1.arr3[i].a = 0;
                s1self->s1.arr3[i].b = 0;
            }
            if (Valid_82556FE8(&e1[i].h3)) {
                U32 v;
                s1self->s1.arr4[i] = (Data2_82556FE8 *)fn_8251F720(&e1[i].h3, 0);
                v = GetVal_82556FE8(s1self->s1.arr4[i]);
                if (s1self->s1.arr1[i] != 0)
                    s1self->s1.arr1[i]->Set19c(v);
                if (s1self->s1.arr2[i] != 0)
                    s1self->s1.arr2[i]->Set19c(v);
            } else {
                s1self->s1.arr4[i] = 0;
            }
            if (Valid_82556FE8(&e1[i].h4)) {
                U32 v;
                s1self->s1.arr5[i] = (Data2_82556FE8 *)fn_8251F720(&e1[i].h4, 0);
                v = GetVal_82556FE8(s1self->s1.arr5[i]);
                if (s1self->s1.arr1[i] != 0)
                    s1self->s1.arr1[i]->Set1a0(v);
                if (s1self->s1.arr2[i] != 0)
                    s1self->s1.arr2[i]->Set1a0(v);
            } else {
                Set_82556FE8(&s1self->s1.arr5[i], 0);
            }
            if (Valid_82556FE8(&e1[i].h5)) {
                U32 v;
                s1self->s1.arr6[i] = (Data2_82556FE8 *)fn_8251F720(&e1[i].h5, 0);
                v = GetVal_82556FE8(s1self->s1.arr6[i]);
                if (s1self->s1.arr1[i] != 0)
                    s1self->s1.arr1[i]->Set1a4(v);
                if (s1self->s1.arr2[i] != 0)
                    s1self->s1.arr2[i]->Set1a4(v);
            } else {
                s1self->s1.arr6[i] = 0;
            }
        }
    }
    if (e2 != 0 && s2self->s2.count != 0) {
        s2self->s2.arr1 = (VObj_82556FE8 **)fn_82522D98(s2self->s2.count * 4);
        s2self->s2.arr2 = (VObj_82556FE8 **)fn_82522D98(s2self->s2.count * 4);
        self->s2.arr3 = (Pair8_82556FE8 *)fn_82522D98(s2self->s2.count * 8);
        s2self->s2.arr4 = (Data2_82556FE8 **)fn_82522D98(s2self->s2.count * 4);
        self->s2.arr5 = (Data2_82556FE8 **)fn_82522D98(s2self->s2.count * 4);
        s2self->s2.arr6 = (Data2_82556FE8 **)fn_82522D98(s2self->s2.count * 4);
        self->s2.flags1 = 0;
        self->s2.flags2 = 0;
        for (i = 0; i < s2self->s2.count; i++) {
            s2self->s2.flags1 |= e2[i].flags1;
            s2self->s2.flags2 |= e2[i].flags2;
            if (Valid_82556FE8(&e2[i].h0)) {
                p = (VObj_82556FE8 *)fn_8265C9E0(0x200);
                s2self->s2.arr1[i] = p != 0 ? fn_82549960(p, &e2[i].h0, 0, 0, 0, 0) : 0;
            } else {
                s2self->s2.arr1[i] = 0;
            }
            if (Valid_82556FE8(&e2[i].h1)) {
                p = (VObj_82556FE8 *)fn_8265C9E0(0x200);
                s2self->s2.arr2[i] = p != 0 ? fn_82549960(p, &e2[i].h1, 0, 0, 0, 0) : 0;
            } else {
                s2self->s2.arr2[i] = 0;
            }
            if (Valid_82556FE8(&e2[i].h2)) {
                U32 *d = (U32 *)fn_8251F720(&e2[i].h2, 0);
                if (d != 0) {
                    s2self->s2.arr3[i].a = *d;
                    s2self->s2.arr3[i].b = d + 1;
                } else {
                    s2self->s2.arr3[i].a = 0;
                    s2self->s2.arr3[i].b = 0;
                }
            } else {
                s2self->s2.arr3[i].a = 0;
                s2self->s2.arr3[i].b = 0;
            }
            if (Valid_82556FE8(&e2[i].h3)) {
                U32 v;
                s2self->s2.arr4[i] = (Data2_82556FE8 *)fn_8251F720(&e2[i].h3, 0);
                v = GetVal_82556FE8(s2self->s2.arr4[i]);
                if (s2self->s2.arr1[i] != 0)
                    s2self->s2.arr1[i]->Set19c(v);
                if (s2self->s2.arr2[i] != 0)
                    s2self->s2.arr2[i]->Set19c(v);
            } else {
                s2self->s2.arr4[i] = 0;
            }
            if (Valid_82556FE8(&e2[i].h4)) {
                U32 v;
                s2self->s2.arr5[i] = (Data2_82556FE8 *)fn_8251F720(&e2[i].h4, 0);
                v = GetVal_82556FE8(s2self->s2.arr5[i]);
                if (s2self->s2.arr1[i] != 0)
                    s2self->s2.arr1[i]->Set1a0(v);
                if (s2self->s2.arr2[i] != 0)
                    s2self->s2.arr2[i]->Set1a0(v);
            } else {
                s2self->s2.arr5[i] = 0;
            }
            if (Valid_82556FE8(&e2[i].h5)) {
                U32 v;
                s2self->s2.arr6[i] = (Data2_82556FE8 *)fn_8251F720(&e2[i].h5, 0);
                v = GetVal_82556FE8(s2self->s2.arr6[i]);
                if (s2self->s2.arr1[i] != 0)
                    s2self->s2.arr1[i]->Set1a4(v);
                if (s2self->s2.arr2[i] != 0)
                    s2self->s2.arr2[i]->Set1a4(v);
            } else {
                s2self->s2.arr6[i] = 0;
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
