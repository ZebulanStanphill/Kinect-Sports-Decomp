struct IObj_82A447A0 {
    virtual int QueryInterface(void *iid, IObj_82A447A0 **out) = 0; /* 0x00 */
    virtual unsigned long AddRef() = 0;                              /* 0x04 */
    virtual unsigned long Release() = 0;                             /* 0x08 */
    virtual void v0C() = 0;
    virtual void v10() = 0;
    virtual int Slot14(int a, int b) = 0;                            /* 0x14 */
    virtual int SetData(void *data, int size) = 0;                   /* 0x18 */
    virtual void v1C() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual int Create(unsigned short *fmt, int flags, IObj_82A447A0 *a,
                       IObj_82A447A0 *b, int c, int d, char *e, int f,
                       char *g) = 0;                                 /* 0x2C */
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3C() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual int Slot48(int a) = 0;                                   /* 0x48 */
};

typedef union Params_82A447A0 {
    float f[2];
    int i[3];
} Params_82A447A0;

extern "C" {
int fn_82A42FF8(IObj_82A447A0 **out);
int fn_82A431A8(IObj_82A447A0 **out);
int fn_82A43238(IObj_82A447A0 **out);
int fn_82A48BD8(char *p, int n);
unsigned short fn_82A49AC8(unsigned short *fmt);
int fn_82A49C98(unsigned short *fmt, int n);
int fn_82A51C60(char *p, unsigned flags, unsigned *p6, int p7);
void fn_82A772B8(IObj_82A447A0 **pp);
extern float lbl_82002AE0;
extern float lbl_820143E0;
extern char lbl_82089748[];
}

extern "C" int fn_82A447A0(char *self, unsigned flags, float f, unsigned short *fmt, unsigned *p6, int p7)
{
    unsigned rate;
    unsigned r;
    int hr;
    char *sub;
    IObj_82A447A0 *p80;
    IObj_82A447A0 *p7c;
    IObj_82A447A0 *q1;
    IObj_82A447A0 *q2;
    IObj_82A447A0 *obj;
    Params_82A447A0 u;

    if (p6 == 0) {
        p6 = (unsigned *)(*(char **)(self + 0x34) + 0x248);
    }
    if (flags & 4) {
        flags |= 2;
    }
    *(float *)(self + 0xc8) = f;
    *(int *)(self + 0xd0) = fn_82A49C98(fmt, 1);
    *(unsigned *)(self + 0xd4) = *(unsigned *)(fmt + 2);
    *(unsigned short *)(self + 0xd8) = fn_82A49AC8(fmt);
    *(unsigned *)(self + 0xcc) = fmt[6];
    if (p6[0] == 0) {
        rate = *(unsigned *)(self + 0x44);
    } else {
        rate = *(unsigned *)(*(char **)(p6[1] + 4) + 0x44);
    }
    if (rate == 0) {
        rate = *(unsigned *)(self + 0xd4);
        r = rate % 375;
        if (r != 0) {
            rate -= r;
            if (rate < 32000) {
                rate += 375;
            }
        }
    }
    *(unsigned *)(self + 0x48) = rate;
    *(unsigned *)(self + 0x44) = rate;
    *(unsigned *)(self + 0x40) = fmt[1];
    sub = self + 4;
    hr = fn_82A51C60(sub, flags, p6, p7);
    p80 = 0;
    p7c = 0;
    if (hr >= 0) {
        if (fmt[0] == 2) {
            hr = fn_82A43238(&p80);
        }
        if (hr >= 0) {
            if ((flags & 2) == 0 || *(unsigned *)(self + 0xd4) != rate) {
                hr = fn_82A42FF8(&p7c);
                if (hr < 0) goto done;
                u.f[0] = lbl_82002AE0;
                u.f[1] = lbl_82002AE0;
                if ((flags & 2) == 0) {
                    u.f[1] = *(float *)(self + 0xc8);
                    u.f[0] = lbl_820143E0;
                }
                q1 = 0;
                p7c->QueryInterface(lbl_82089748, &q1);
                q1->SetData(&u, 8);
                q1->Release();
                *(int *)(self + 0xdc) = 1;
            }
            if (p80 == 0 && p7c == 0) {
                hr = fn_82A431A8(&p80);
                if (hr < 0) goto done;
                u.i[0] = 1;
                u.i[1] = 1;
                u.i[2] = 0;
                q2 = 0;
                p80->QueryInterface(lbl_82089748, &q2);
                q2->SetData(&u, 12);
                q2->Release();
                *(int *)(self + 0xe0) = 1;
            }
            obj = *(IObj_82A447A0 **)(*(char **)(self + 0x34) + 0xb0);
            hr = obj->Create(fmt, 0x40, p80, p7c, 0,
                             *(int *)(*(char **)(sub + 0x78) + 4), self + 0x8c,
                             0x1337f001, self + 0x90);
            if (hr != 0 && hr != (int)0x8007000e && hr != (int)0x80004001 &&
                ((hr >> 16) & 0x1fff) != 0x896) {
                switch (hr) {
                case (int)0x88970001:
                    hr = (int)0x88960003;
                    break;
                case (int)0x88780078:
                case (int)0x88780096:
                case (int)0x88880001:
                    hr = (int)0x88960004;
                    break;
                }
            }
        }
    }
done:
    fn_82A772B8(&p80);
    fn_82A772B8(&p7c);
    if (hr >= 0) {
        if (*(int *)(self + 0xe0) != 0) {
            hr = (*(IObj_82A447A0 **)(self + 0x90))->Slot14(0, 0x1337f001);
        }
        if (hr >= 0) {
            obj = *(IObj_82A447A0 **)(*(char **)(self + 0x34) + 0xb0);
            hr = obj->Slot48(0x1337f001);
            if (hr >= 0) {
                hr = fn_82A48BD8(self + 0xbc, 8);
            }
        }
    }
    return hr;
}
