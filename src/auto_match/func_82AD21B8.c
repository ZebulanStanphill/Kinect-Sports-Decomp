typedef struct Link_82AD21B8 {
    unsigned f0;
    unsigned f4;
} Link_82AD21B8;

typedef struct Bf_82AD21B8 {
    unsigned hi : 19;
    unsigned lo : 13;
} Bf_82AD21B8;

typedef struct Fl_82AD21B8 {
    unsigned a : 14;
    unsigned b : 1;
    unsigned c : 17;
} Fl_82AD21B8;

extern void fn_82AA66A8();
extern unsigned char fn_82ABE2E0();
extern unsigned fn_82AC65F0();
extern unsigned fn_82B88A48();
extern int fn_82B8AC10();
extern unsigned char fn_82B8BCB0();
extern int fn_82B8D488();

static int NotNull(unsigned p)
{
    if (p != 0)
        return 1;
    return 0;
}

unsigned fn_82AD21B8(unsigned param_1, unsigned param_2)
{
    unsigned node, blk, nb, op, it, a, b;
    unsigned *slot, *s2;
    unsigned f, g;
    unsigned char v;
    Link_82AD21B8 *la, *lb;

    node = fn_82AC65F0(param_2);
    blk = *(unsigned *)(node + 0xc);
    nb = fn_82B88A48(blk, param_1);
    if (nb == 0) {
        fn_82AA66A8(param_1, 0x12c0);
    }
    s2 = (unsigned *)(*(unsigned *)(node + 0xc) + 4);
    g = *s2;
    while (g != node) {
        s2 = (unsigned *)(g + 8);
        g = *s2;
    }
    *s2 = *(unsigned *)(node + 8);
    *(unsigned *)(node + 8) = *(unsigned *)(nb + 4);
    *(unsigned *)(nb + 4) = node;
    *(unsigned *)(node + 0xc) = nb;
    *(unsigned *)(param_2 + 8) =
        *(unsigned *)(param_2 + 8) & 0xfffbffff | ~*(unsigned *)(param_2 + 8) & 0x40000;
    slot = (unsigned *)(blk + 4);
    while (it = *slot, NotNull(it)) {
        op = *(unsigned *)(it + 0x10);
        if (op != 0) {
            f = *(unsigned *)it;
            v = ((f & 0x40000000) != 0) && ((f & 0xe000000) == 0);
            if (v && (f & 0x1ffe000) == 0xe000) {
                if ((*(unsigned *)(op + 8) & 0x3f80) == 0x3a80 &&
                    (unsigned char)((Fl_82AD21B8 *)(op + 8))->b != 0) {
                    if (fn_82B8BCB0(param_1, nb, op, 0) != 0) {
                        fn_82B8D488(param_1, nb, op, 0);
                        s2 = (unsigned *)(*(unsigned *)(it + 0xc) + 4);
                        g = *s2;
                        while (g != it) {
                            s2 = (unsigned *)(g + 8);
                            g = *s2;
                        }
                        *s2 = *(unsigned *)(it + 8);
                        *(unsigned *)(it + 8) = *(unsigned *)(nb + 4);
                        *(unsigned *)(nb + 4) = it;
                        *(unsigned *)(it + 0xc) = nb;
                        *(unsigned *)(op + 8) =
                            *(unsigned *)(op + 8) & 0xfffbffff | ~*(unsigned *)(op + 8) & 0x40000;
                    }
                }
            }
        }
        if (*slot == it) {
            slot = (unsigned *)(it + 8);
        }
    }
    if ((*(unsigned char *)(blk + 8) & 1) != 0) {
        *(unsigned *)(nb + 8) = *(unsigned *)(nb + 8) | 0x1000000;
        if ((*(unsigned *)(param_1 + 0x28) & 0x80000) != 0) {
            la = (Link_82AD21B8 *)((nb & 0xfffffffe) + 0x24);
            lb = (Link_82AD21B8 *)((blk & 0xfffffffe) + 0x24);
            *(unsigned *)((la->f4 & 0xfffffffe) + 0x24) = la->f0;
            *(unsigned *)(la->f0 & 0xfffffffe) = la->f4;
            la->f4 = lb->f4;
            *(unsigned *)((lb->f4 & 0xfffffffe) + 0x24) = (unsigned)&la->f4;
            la->f0 = (unsigned)&lb->f4;
            lb->f4 = (unsigned)la - 0x24;
            if ((*(unsigned char *)(blk + 0x10) & 1) != 0) {
                f = (unsigned short)((Bf_82AD21B8 *)(blk + 0x14))->lo;
                *(unsigned *)(nb + 0x10) = *(unsigned *)(nb + 0x10) | 0x1000000;
                ((Bf_82AD21B8 *)(nb + 0x14))->lo = f;
            }
        }
        if (fn_82ABE2E0(blk) != 0) {
            fn_82B8AC10(param_1, blk, 0, 1);
        }
    }
    return nb;

    return nb;
}
