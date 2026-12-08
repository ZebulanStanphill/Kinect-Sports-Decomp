typedef unsigned __int64 u64;

typedef struct {
    unsigned int a;
    unsigned int b;
} Item_8264C398;

typedef struct Node_8264C398 {
    struct Node_8264C398 *next;
    unsigned int count;
    Item_8264C398 items[1];
} Node_8264C398;

typedef struct {
    unsigned int *first;
    unsigned int *block;
    unsigned int size;
    unsigned int *cursor; /* 0x0c */
    unsigned int *end;    /* 0x10 */
    void *device;
} Chain_8264C398;

typedef struct {
    char pad0[0x6c];
    unsigned int flags; /* 0x6c */
} Ctx_8264C398;

typedef struct {
    int pad0 : 1;
    int b : 15;
    int pad1 : 1;
    int a : 15;
} Rect15_8264C398;

typedef struct {
    unsigned int flag : 1;
    unsigned int zero : 1;
    unsigned int ptr30 : 30;
    int f4;
} Entry_8264C398;

typedef struct {
    unsigned int f0;
    unsigned int pad4;
    unsigned int f8;
    char padc[0x18 - 0xc];
    u64 q0, q1, q2, q3, q4; /* 0x18..0x3f */
    u64 n0, n1, n2, n3, n4; /* 0x40..0x67 */
    unsigned int pad68;

    union {
        unsigned int flags;

        struct {
            unsigned int hi : 25;
            int bit40 : 1;
            unsigned int lo : 6;
        } b;
    } u; /* 0x6c */

    unsigned int f70;    /* 0x70 */
    Node_8264C398 *head; /* 0x74 */
    unsigned int f78;    /* 0x78 */
} Pb_8264C398;

typedef struct {
    u64 q0, q1, q2, q3, q4, q5;
    unsigned int *current; /* 0x30 */
    int f34;
    unsigned int *end; /* 0x38 */
    char pad3c[0x28c4 - 0x3c];
    Rect15_8264C398 r28c4; /* 0x28c4 */
    Rect15_8264C398 r28c8; /* 0x28c8 */
    char pad28cc[0x2940 - 0x28cc];
    int f2940; /* 0x2940 */
    char pad2944[0x2a9c - 0x2944];
    unsigned int f2a9c; /* 0x2a9c */
    unsigned int f2aa0; /* 0x2aa0 */
    char pad2aa4[0x2abc - 0x2aa4];
    unsigned char f2abc; /* 0x2abc */
    char pad2abd[3];
    unsigned char f2ac0; /* 0x2ac0 */
    char pad2ac1[0x3254 - 0x2ac1];
    unsigned int f3254; /* 0x3254 */
    unsigned int f3258; /* 0x3258 */
    unsigned int f325c; /* 0x325c */
    char pad3260[0x3470 - 0x3260];
    Chain_8264C398 chain; /* 0x3470 */
    char pad3488[0x34e8 - 0x3488];
    Chain_8264C398 chain2; /* 0x34e8 */
    char pad3500[0x35a0 - 0x3500];
    Ctx_8264C398 *ctx;     /* 0x35a0 */
    unsigned int pad35a4;  /* 0x35a4 */
    Entry_8264C398 *f35a8; /* 0x35a8 */
    Entry_8264C398 *f35ac; /* 0x35ac */
    char pad35b0[0x3b24 - 0x35b0];
    unsigned int *f3b24; /* 0x3b24 */
} Dev_8264C398;

extern void fn_82637550(Dev_8264C398 *, int, int, int, int);
extern u64 fn_826417C8(Dev_8264C398 *, u64, int);
extern void fn_82641B60(Dev_8264C398 *, u64, int, void *);
extern void fn_82641C20(Dev_8264C398 *, u64);
extern void fn_82641DA0(Dev_8264C398 *, u64);
extern void fn_82641EF8(Dev_8264C398 *, u64, int, void *);
extern u64 fn_82642F50(Dev_8264C398 *, u64);
extern unsigned int *fn_82643B08(Chain_8264C398 *);
extern void fn_82644FE8(Dev_8264C398 *, Item_8264C398 *, unsigned int);
extern unsigned int *fn_82645110(Dev_8264C398 *);
extern void fn_82647258(Dev_8264C398 *);
extern void fn_8264B3F8(unsigned int, unsigned int, int);
extern Entry_8264C398 *fn_8264B4A0(Dev_8264C398 *);

void fn_8264C398(Dev_8264C398 *d, Pb_8264C398 *pb)
{
    u64 a, b, m, e, q0, n4;
    Ctx_8264C398 *ctx;
    unsigned int *out;
    unsigned int pbFlags;
    int bit40;
    unsigned int f325c;
    unsigned int *cp;

    e = pb->q4 & d->q4;
    b = pb->q3 & d->q3;
    m = pb->q2 & d->q2;
    a = pb->q1 & d->q1;
    q0 = pb->q0 & d->q0;
    ctx = d->ctx;
    if (q0 != 0) {
        fn_82641EF8(d, q0, 0x4000, (char *)d + 0x780);
        d->q0 = 0;
    }
    if (a != 0) {
        fn_82641EF8(d, a, 0x4400, (char *)d + 0x1780);
        d->q1 = 0;
    }
    if (m != 0) {
        if ((m & 0x1e0000) != 0) {
            m = fn_82642F50(d, m);
        }
        if ((d->q5 & m) != 0) {
            m = fn_826417C8(d, m, d->f2940);
        }
        if ((m & 0xfff) != 0) {
            fn_82641B60(d, m << 0x34, 0x2200, (char *)d + 0x2934);
        }
        if ((m & 0x1f000) != 0) {
            fn_82641B60(d, (m & 0x1f000) << 0x2f, 0x2180, (char *)d + 0x2920);
        }
        if ((m & 0x3fffc0000000000) != 0) {
            fn_82641B60(d, (m & 0x3fffc0000000000) << 6, 0x2000, (char *)d + 0x2880);
        }
        if ((m & 0x3ffffe00000) != 0) {
            fn_82641B60(d, (m & 0x3ffffe00000) << 0x16, 0x2100, (char *)d + 0x28cc);
        }
        d->q2 = 0;
    }
    if (b != 0) {
        if ((b & 0xffffffff) != 0) {
            fn_82641DA0(d, b << 0x20);
        }
        if ((b & 0x7ffffc00000000) != 0) {
            fn_82641B60(d, (b & 0x7ffffc00000000) << 9, 0x2280, (char *)d + 0x2964);
        }
        d->q3 = 0;
    }
    if (e != 0) {
        if ((e & 0x3fc000000000) != 0) {
            fn_82641B60(d, (e & 0x3fc000000000) << 0x12, 0x2380, (char *)d + 0x2a50);
        }
        if ((e & 0x7e000000000000) != 0) {
            fn_82641C20(d, (e & 0x7e000000000000) << 9);
        }
        if ((e & 0x100000000000000) != 0) {
            fn_82641B60(d, 0xffffffffff000000, 0x4900, (char *)d + 0x2780);
        }
        if ((e & 0x3fffffffff) != 0) {
            fn_82641B60(d, e << 0x1a, 0x2300, (char *)d + 0x29b8);
        }
        if ((e & 0xc000000000000000) != 0) {
            if ((d->f2ac0 & 0x80) != 0 || (d->f2ac0 & 0x40) != 0) {
                fn_82647258(d);
            }
        }
        d->q4 = 0;
    }

    out = d->current;
    if (out > d->end) {
        out = fn_82645110(d);
    }

    bit40 = pb->u.b.bit40;
    f325c = d->f325c;
    cp = 0;

    if (bit40 && (d->f2abc & 0x80) == 0) {
        *++out = 0xc0006300;
        *++out = 0;
    }
    pbFlags = pb->u.flags;
    if ((d->f2abc & 1) != 0 && (pbFlags & 0x800) != 0) {
        cp = d->chain.cursor;
        f325c = 1;
        if (cp + 4 > d->chain.end) {
            cp = fn_82643B08(&d->chain);
        }
        cp[0] = (unsigned int)out;
        d->chain.cursor = cp + 4;
        *++out = 0xc0006000;
        *++out = 0xffffffff;
    }

    if ((pbFlags & 0x20) != 0) {
        Node_8264C398 *node;

        d->current = out;
        if (out != d->f3b24 - 1) {
            fn_82645110(d);
        }
        node = pb->head;
        do {
            fn_82644FE8(d, node->items, node->count);
            node = node->next;
        } while (node != 0);
        out = d->current;
        if (out > d->end) {
            out = fn_82645110(d);
        }
    } else {
        Node_8264C398 *node = pb->head;
        unsigned int i = 0;
        unsigned int hdr = f325c | 0xc0013f00;

        for (;;) {
            Item_8264C398 *it = (Item_8264C398 *)node + (i + 1);
            i++;
            *++out = hdr;
            *++out = it->b;
            *++out = it->a & 0xffffff;
            if (i == node->count) {
                node = node->next;
                i = 0;
                if (node == 0) {
                    break;
                }
            }
            d->current = out;
            if (out > d->end) {
                out = fn_82645110(d);
            }
        }
    }

    if (cp != 0) {
        unsigned int pa = (unsigned int)(cp + 1);
        *++out = 0xc0006000;
        *++out = 0x80000000;
        *++out = 0xc0015a01;
        *++out = 0x1a;
        *++out = ((((pa >> 20) + 0x200) & 0x1000) + (pa & 0x1ffffffe)) | 1;
        *++out = 0xc0004601;
        *++out = 0x19;
    }
    if (bit40) {
        *++out = 0xc0006000;
        *++out = d->f3254;
        *++out = 0xc0006100;
        *++out = d->f3258;
    }
    d->current = out;

    if ((d->f2abc & 0x80) != 0) {
        unsigned int f0 = pb->f0;
        ctx->flags = ctx->flags | (pbFlags & 0x40) | 0x20;
        if ((d->f2aa0 & f0) != 0 || pb->f70 != 0) {
            Entry_8264C398 *ep = d->f35a8;
            Entry_8264C398 entry;
            if (ep >= d->f35ac) {
                ep = fn_8264B4A0(d);
            }
            entry.ptr30 = (unsigned int)pb >> 2;
            entry.f4 = -1;
            entry.zero = 0;
            *ep = entry;
            d->f35a8 = ep + 1;
        }
    } else {
        unsigned int val78 = pb->f78;
        unsigned int f;
        if (val78 != 0 && (d->f2abc & 0x20) != 0 && pb->f8 != d->f2a9c) {
            unsigned int *p2 = d->chain2.cursor;
            if (p2 + 1 > d->chain2.end) {
                p2 = fn_82643B08(&d->chain2);
            }
            *p2 = val78;
            d->chain2.cursor = p2 + 1;
        }
        f = d->f2a9c;
        pb->f8 = f;
        if (pb->f70 != 0) {
            fn_8264B3F8(f, pb->f70, 0);
        }
    }

    n4 = pb->n4;
    if ((n4 & 0x1c00000000000ULL) != 0x1c00000000000ULL) {
        fn_82637550(d, d->r28c4.a, d->r28c4.b, d->r28c8.a, d->r28c8.b);
    }

    {
        u64 n0 = pb->n0;
        u64 n1 = pb->n1;
        u64 n2 = pb->n2;
        u64 n3 = pb->n3;
        d->q3 = ~n3;
        d->q0 = ~n0;
        d->q1 = ~n1;
        d->q2 = ~n2;
        d->q4 = ~n4;
    }
}
