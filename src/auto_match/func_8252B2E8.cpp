struct VObj_8252B2E8 {
    virtual ~VObj_8252B2E8()
    {
    }

    virtual void f1()
    {
    }

    virtual void Destroy()
    {
    }
};

struct Pair8_8252B2E8 {
    unsigned int a;
    void *b;
};

extern "C" {
int fn_8251FA58(int);
void fn_82522ED8(int);
void fn_8263CBB0(void *, int, int, int);
extern void *lbl_8320A898;
extern unsigned int lbl_82196288[];
bool fn_8252BAB8(void *, unsigned int *, int, int);
}

struct Res_8252B2E8 {
    int Release()
    {
        return fn_8251FA58((int)this);
    }
};

struct Obj_8252B2E8 {
    char pad0[0x10];
    unsigned int count1;  /* 0x10 */
    VObj_8252B2E8 **arr1; /* 0x14 */
    VObj_8252B2E8 **arr2; /* 0x18 */
    Pair8_8252B2E8 *arr3; /* 0x1c */
    Res_8252B2E8 **arr4;  /* 0x20 */
    Res_8252B2E8 **arr5;  /* 0x24 */
    Res_8252B2E8 **arr6;  /* 0x28 */
    char pad2C[8];
    unsigned int count2;  /* 0x34 */
    VObj_8252B2E8 **arr7; /* 0x38 */
    VObj_8252B2E8 **arr8; /* 0x3c */
    Pair8_8252B2E8 *arr9; /* 0x40 */
    Res_8252B2E8 **arr10; /* 0x44 */
    Res_8252B2E8 **arr11; /* 0x48 */
    Res_8252B2E8 **arr12; /* 0x4c */
};

extern "C" void fn_8252B2E8(void *self)
{
    Obj_8252B2E8 *selfCopy = (Obj_8252B2E8 *)((char *)self + 0x8bc);
    fn_8252BAB8(self, lbl_82196288, 0, 0);
    Obj_8252B2E8 *resources = selfCopy;
    unsigned int i;
    unsigned int off;
    if (resources->arr1) {
        i = 0;
        if (i < selfCopy->count1) {
            off = 0;
            do {
                if (*(VObj_8252B2E8 **)((char *)resources->arr1 + off)) {
                    (*(VObj_8252B2E8 **)((char *)resources->arr1 + off))->Destroy();
                    delete *(VObj_8252B2E8 **)((char *)resources->arr1 + off);
                    *(VObj_8252B2E8 **)((char *)resources->arr1 + off) = 0;
                }
                i++;
                off += 4;
            } while (i < selfCopy->count1);
        }
        fn_82522ED8((int)selfCopy->arr1);
        selfCopy->arr1 = 0;
    }
    if (selfCopy->arr2) {
        i = 0;
        if (i < selfCopy->count1) {
            do {
                if (selfCopy->arr2[i]) {
                    selfCopy->arr2[i]->Destroy();
                    delete selfCopy->arr2[i];
                    selfCopy->arr2[i] = 0;
                }
                i++;
            } while (i < selfCopy->count1);
        }
        fn_82522ED8((int)selfCopy->arr2);
        selfCopy->arr2 = 0;
    }
    if (resources->arr3) {
        i = 0;
        if (i < selfCopy->count1) {
            off = 0;
            do {
                if (((Pair8_8252B2E8 *)((char *)resources->arr3 + off))->b) {
                    fn_8251FA58((int)((char *)((Pair8_8252B2E8 *)((char *)resources->arr3 + off))->b - 4));
                    ((Pair8_8252B2E8 *)((char *)resources->arr3 + off))->b = 0;
                }
                i++;
                off += 8;
            } while (i < selfCopy->count1);
        }
        fn_82522ED8((int)selfCopy->arr3);
        selfCopy->arr3 = 0;
    }
    fn_8263CBB0(lbl_8320A898, 0xb, 0, 0x100000);
    fn_8263CBB0(lbl_8320A898, 0x8, 0, 0x800000);
    fn_8263CBB0(lbl_8320A898, 0xe, 0, 0x20000);
    if (resources->arr4) {
        i = 0;
        if (i < selfCopy->count1) {
            do {
                if (resources->arr4[i]) {
                    resources->arr4[i]->Release();
                    resources->arr4[i] = 0;
                }
                i++;
            } while (i < selfCopy->count1);
        }
        fn_82522ED8((int)selfCopy->arr4);
        selfCopy->arr4 = 0;
    }
    if (resources->arr5) {
        i = 0;
        if (i < selfCopy->count1) {
            off = 0;
            do {
                if (*(Res_8252B2E8 **)((char *)resources->arr5 + off)) {
                    (*(Res_8252B2E8 **)((char *)resources->arr5 + off))->Release();
                    *(Res_8252B2E8 **)((char *)resources->arr5 + off) = 0;
                }
                i++;
                off += 4;
            } while (i < selfCopy->count1);
        }
        fn_82522ED8((int)selfCopy->arr5);
        selfCopy->arr5 = 0;
    }
    if (selfCopy->arr6) {
        i = 0;
        if (i < selfCopy->count1) {
            do {
                if (selfCopy->arr6[i]) {
                    selfCopy->arr6[i]->Release();
                    selfCopy->arr6[i] = 0;
                }
                i++;
            } while (i < selfCopy->count1);
        }
        fn_82522ED8((int)selfCopy->arr6);
        selfCopy->arr6 = 0;
    }
    if (resources->arr7) {
        i = 0;
        if (i < selfCopy->count2) {
            do {
                if (resources->arr7[i]) {
                    resources->arr7[i]->Destroy();
                    delete resources->arr7[i];
                    resources->arr7[i] = 0;
                }
                i++;
            } while (i < selfCopy->count2);
        }
        fn_82522ED8((int)selfCopy->arr7);
        selfCopy->arr7 = 0;
    }
    if (selfCopy->arr8) {
        i = 0;
        if (i < selfCopy->count2) {
            do {
                if (selfCopy->arr8[i]) {
                    selfCopy->arr8[i]->Destroy();
                    delete selfCopy->arr8[i];
                    selfCopy->arr8[i] = 0;
                }
                i++;
            } while (i < selfCopy->count2);
        }
        fn_82522ED8((int)selfCopy->arr8);
        selfCopy->arr8 = 0;
    }
    if (selfCopy->arr9) {
        unsigned int i = 0;
        if (i < selfCopy->count2) {
            do {
                if (selfCopy->arr9[i].b) {
                    fn_8251FA58((int)((char *)selfCopy->arr9[i].b - 4));
                    selfCopy->arr9[i].b = 0;
                }
                i++;
            } while (i < selfCopy->count2);
        }
        fn_82522ED8((int)selfCopy->arr9);
        selfCopy->arr9 = 0;
    }
    if (selfCopy->arr10) {
        i = 0;
        while (i < selfCopy->count2) {
            if (selfCopy->arr10[i]) {
                selfCopy->arr10[i]->Release();
                Res_8252B2E8 **arr10 = selfCopy->arr10;
                arr10[i] = 0;
            }
            i++;
        }
        fn_82522ED8((int)selfCopy->arr10);
        selfCopy->arr10 = 0;
    }
    if (selfCopy->arr11) {
        i = 0;
        if (i < selfCopy->count2) {
            do {
                if (selfCopy->arr11[i]) {
                    selfCopy->arr11[i]->Release();
                    selfCopy->arr11[i] = 0;
                }
                i++;
            } while (i < selfCopy->count2);
        }
        fn_82522ED8((int)selfCopy->arr11);
        selfCopy->arr11 = 0;
    }
    if (selfCopy->arr12) {
        i = 0;
        if (i < selfCopy->count2) {
            do {
                if (selfCopy->arr12[i]) {
                    selfCopy->arr12[i]->Release();
                    selfCopy->arr12[i] = 0;
                }
                i++;
            } while (i < selfCopy->count2);
        }
        fn_82522ED8((int)selfCopy->arr12);
        selfCopy->arr12 = 0;
    }
    selfCopy->count1 = 0;
    selfCopy->count2 = 0;
}
