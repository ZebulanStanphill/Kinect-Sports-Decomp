struct VObj_82557888 {
    virtual ~VObj_82557888()
    {
    }

    virtual void f1()
    {
    }

    virtual void Destroy()
    {
    }
};

struct Pair8_82557888 {
    unsigned int a;
    void *b;
};

extern "C" {
int fn_8251FA58(int);
void fn_82522ED8(int);
void fn_8263CBB0(void *, int, int, int);
extern void *lbl_8320A898;
}

struct Res_82557888 {
    int Release()
    {
        return fn_8251FA58((int)this);
    }
};

struct Obj_82557888 {
    char pad0[0x150];
    unsigned int count1;           /* 0x554 */
    VObj_82557888 **arr1; /* 0x558 */
    VObj_82557888 **arr2; /* 0x55c */
    Pair8_82557888 *arr3; /* 0x560 */
    Res_82557888 **arr4;  /* 0x564 */
    Res_82557888 **arr5;  /* 0x568 */
    Res_82557888 **arr6;  /* 0x56c */
    char pad570[8];
    unsigned int count2;           /* 0x578 */
    VObj_82557888 **arr7; /* 0x57c */
    VObj_82557888 **arr8; /* 0x580 */
    Pair8_82557888 *arr9; /* 0x584 */
    Res_82557888 **arr10; /* 0x588 */
    Res_82557888 **arr11; /* 0x58c */
    Res_82557888 **arr12; /* 0x590 */
};

extern "C" void fn_82557888(Obj_82557888 *self)
{
    Obj_82557888 *selfCopy = self;
    unsigned int i;
    if (selfCopy->arr1) {
        for (i = 0; i < selfCopy->count1; i++) {
            if (selfCopy->arr1[i]) {
                selfCopy->arr1[i]->Destroy();
                delete selfCopy->arr1[i];
                selfCopy->arr1[i] = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr1);
        selfCopy->arr1 = 0;
    }
    if (selfCopy->arr2) {
        for (i = 0; i < selfCopy->count1; i++) {
            if (selfCopy->arr2[i]) {
                selfCopy->arr2[i]->Destroy();
                delete selfCopy->arr2[i];
                selfCopy->arr2[i] = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr2);
        selfCopy->arr2 = 0;
    }
    if (selfCopy->arr3) {
        for (i = 0; i < selfCopy->count1; i++) {
            if (selfCopy->arr3[i].b) {
                fn_8251FA58((int)((char *)selfCopy->arr3[i].b - 4));
                selfCopy->arr3[i].b = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr3);
        selfCopy->arr3 = 0;
    }
    fn_8263CBB0(lbl_8320A898, 0xb, 0, 0x100000);
    fn_8263CBB0(lbl_8320A898, 0x8, 0, 0x800000);
    fn_8263CBB0(lbl_8320A898, 0xe, 0, 0x20000);
    if (selfCopy->arr4) {
        for (i = 0; i < selfCopy->count1; i++) {
            if (selfCopy->arr4[i]) {
                selfCopy->arr4[i]->Release();
                selfCopy->arr4[i] = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr4);
        selfCopy->arr4 = 0;
    }
    if (selfCopy->arr5) {
        i = 0;
        if (i < selfCopy->count1) {
            do {
                if (selfCopy->arr5[i]) {
                    selfCopy->arr5[i]->Release();
                    selfCopy->arr5[i] = 0;
                }
                i++;
            } while (i < selfCopy->count1);
        }
        fn_82522ED8((int)self->arr5);
        selfCopy->arr5 = 0;
    }
    if (selfCopy->arr6) {
        for (i = 0; i < selfCopy->count1; i++) {
            if (selfCopy->arr6[i]) {
                selfCopy->arr6[i]->Release();
                selfCopy->arr6[i] = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr6);
        selfCopy->arr6 = 0;
    }
    if (selfCopy->arr7) {
        for (i = 0; i < selfCopy->count2; i++) {
            if (selfCopy->arr7[i]) {
                selfCopy->arr7[i]->Destroy();
                delete selfCopy->arr7[i];
                selfCopy->arr7[i] = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr7);
        selfCopy->arr7 = 0;
    }
    if (selfCopy->arr8) {
        for (i = 0; i < selfCopy->count2; i++) {
            if (selfCopy->arr8[i]) {
                selfCopy->arr8[i]->Destroy();
                delete selfCopy->arr8[i];
                selfCopy->arr8[i] = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr8);
        selfCopy->arr8 = 0;
    }
    if (selfCopy->arr9) {
        for (i = 0; i < selfCopy->count2; i++) {
            if (selfCopy->arr9[i].b) {
                fn_8251FA58((int)((char *)selfCopy->arr9[i].b - 4));
                selfCopy->arr9[i].b = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr9);
        selfCopy->arr9 = 0;
    }
    if (selfCopy->arr10) {
        for (i = 0; i < selfCopy->count2; i++) {
            if (selfCopy->arr10[i]) {
                selfCopy->arr10[i]->Release();
                Res_82557888 **arr10 = selfCopy->arr10;
                arr10[i] = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr10);
        selfCopy->arr10 = 0;
    }
    if (selfCopy->arr11) {
        for (i = 0; i < selfCopy->count2; i++) {
            if (self->arr11[i]) {
                selfCopy->arr11[i]->Release();
                selfCopy->arr11[i] = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr11);
        selfCopy->arr11 = 0;
    }
    if (selfCopy->arr12) {
        for (i = 0; i < selfCopy->count2; i++) {
            if (selfCopy->arr12[i]) {
                selfCopy->arr12[i]->Release();
                selfCopy->arr12[i] = 0;
            }
        }
        fn_82522ED8((int)selfCopy->arr12);
        selfCopy->arr12 = 0;
    }
    selfCopy->count1 = 0;
    selfCopy->count2 = 0;
}
