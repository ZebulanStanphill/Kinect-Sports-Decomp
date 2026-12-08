struct Target_82F40958 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual int f50(int, void *, int, int, int, unsigned int *, int *);
};
typedef struct VBase_82F40958 {
    int pad;
    int vbOff;
} VBase_82F40958;
typedef struct Ctx_82F40958 {
    char pad0[8];
    int f8;
    char pad1[0x18 - 0xc];
    int f18;
    char pad2[0x3c - 0x1c];
    char f3c[8];
    int f44;
    int f48;
} Ctx_82F40958;
extern "C" int fn_82F41740(Ctx_82F40958 *, int *, unsigned int **);
extern "C" int fn_82F41770(Ctx_82F40958 *, int);

extern "C" int fn_82F40958(char *param_1, unsigned int param_2, Ctx_82F40958 *param_3)
{
    unsigned int *puStack_40;
    int uStack_3c;
    int aiStack_38[2];
    int hr;
    unsigned int uVar3;
    unsigned int bit0;
    unsigned int t0;

    puStack_40 = (unsigned int *)(aiStack_38 + 1);
    uStack_3c = 0;
    aiStack_38[1] = 0;
    hr = 0;
    t0 = param_2 & 0x1ffff;
    if ((t0 & 0xffff0001) != 0) {
        bit0 = param_2 & 1;
        if (bit0 == 0 || (fn_82F41740(param_3, &uStack_3c, &puStack_40) != 0 && puStack_40 != 0)) {
            Target_82F40958 *t;
            aiStack_38[0] = 0;
            param_1 = param_1 + (*(VBase_82F40958 **)(param_1 - 0x18))->vbOff;
            t = (Target_82F40958 *)(param_1 - 0x18);
            hr = t->f50(param_3->f18, param_3->f3c, param_3->f48, param_3->f44, uStack_3c,
                            puStack_40, aiStack_38);
            if (hr >= 0) {
                if (aiStack_38[0] == 0) {
                    uVar3 = param_3->f44;
                    if (bit0 != 0) {
                        hr = fn_82F41770(param_3, param_3->f48);
                        if (hr < 0)
                            goto done;
                    }
                } else {
                    uVar3 = *puStack_40;
                }
                if (uVar3 > 0xffff)
                    param_3->f8 = 1;
            }
        } else {
            hr = 0x80004005;
        }
    }
done:
    param_3->f48 = 0;
    param_3->f44 = 0;
    return hr;
}
