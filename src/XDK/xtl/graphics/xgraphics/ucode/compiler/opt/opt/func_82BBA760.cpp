struct Konst_82BBA760 {
    unsigned int byName;
    unsigned int value;
};

struct Inst_82BBA760 {
    virtual void pad00();
    virtual void pad04();
    virtual void pad08();
    virtual void pad0c();
    virtual void pad10();
    virtual void pad14();
    virtual void pad18();
    virtual unsigned char IsSimpleDest(); /* 0x1c */
    virtual void pad20();
    virtual void pad24();
    virtual void pad28();
    virtual void pad2c();
    virtual void pad30();
    virtual void pad34();
    virtual void pad38();
    virtual void pad3c();
    virtual unsigned char IsSimpleSrc(); /* 0x40 */
    virtual void pad44();
    virtual void pad48();
    virtual unsigned char IsEligible(); /* 0x4c */
    virtual int GetChan(int, int);      /* 0x50 */

    char reserved04[0x7c];
    unsigned int swizzle; /* 0x80 */
    unsigned int mask;    /* 0x84 */
    char reserved88[0x5c];
    unsigned int reservedFlags : 22;
    unsigned int hasPartialWrite : 1;
    unsigned int reservedFlags2 : 9;
    char reservede8[4];
    Inst_82BBA760 *source; /* 0xec */
    Inst_82BBA760 *dest;   /* 0xf0 */
    char reservedf4[0x380 - 0xf4];
    Konst_82BBA760 keys[4]; /* 0x380 */
};

extern "C" {
extern void fn_82BA05E8(Inst_82BBA760 *self, int inputIndex, Inst_82BBA760 *dest);
extern void fn_82BA04B8(Inst_82BBA760 *self);
extern const unsigned int lbl_820E0824[3];
}

extern "C" void fn_82BBA760(Inst_82BBA760 *self)
{
    Inst_82BBA760 *dest;
    Inst_82BBA760 *source;
    unsigned int own;
    unsigned int other;
    int i;

    if (!self->IsEligible()) {
        return;
    }
    if (!(unsigned char)self->hasPartialWrite) {
        return;
    }
    dest = self->dest;
    source = self->source;
    own = self->swizzle;
    other = dest->swizzle;
    if (own == lbl_820E0824[2]) {
        return;
    }
    if (!source->IsSimpleSrc()) {
        return;
    }
    if (!dest->IsSimpleDest()) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (((const unsigned char *)&own)[i] == 0 && ((const unsigned char *)&other)[i] == 0) {
            const Konst_82BBA760 &k = source->keys[self->GetChan(1, i)];
            if (k.byName == 0 && k.value == 0) {
                return;
            }
        } else if (((const unsigned char *)&own)[i] == 1) {
            continue;
        }
        return;
    }
    fn_82BA05E8(self, 1, dest);
    {
        unsigned int m = lbl_820E0824[0];
        unsigned int s = lbl_820E0824[1];
        self->mask = m;
        self->swizzle = s;
    }
    fn_82BA04B8(self);
}
