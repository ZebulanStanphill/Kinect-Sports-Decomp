typedef struct VObj_8240CC48 { void **vt; } VObj_8240CC48;

typedef struct Self_8240CC48 {
    char pad0[0x40];
    int f40;              /* 0x40 */
    VObj_8240CC48 f44;    /* 0x44 */
    int pad48[2];         /* 0x48 */
    int f50;              /* 0x50 */
    int f54;              /* 0x54 */
    int f58;              /* 0x58 */
    int pad5c[3];         /* 0x5c */
    int f68;              /* 0x68 */
    int f6c;              /* 0x6c */
    int f70;              /* 0x70 */
    char pad74[0xe8 - 0x74];
    int fe8;              /* 0xe8 */
} Self_8240CC48;

typedef char *(*GetFn_8240CC48)(VObj_8240CC48 *);
typedef unsigned int (*CountFn_8240CC48)(VObj_8240CC48 *);

extern char *fn_82250A18(void);
extern unsigned char fn_82327B80(VObj_8240CC48 *o);
extern void fn_8240BCE8(Self_8240CC48 *p, int a, int b, int c);
extern void fn_8240C498(Self_8240CC48 *p, char *r);
extern unsigned char fn_8288B760(VObj_8240CC48 *o);
extern void fn_828AB870(char *p, int v);
extern char *lbl_832975B0;

#define VCALL_GET(o, slot) (((GetFn_8240CC48)(o)->vt[slot])(o))

static __forceinline char *GetGlobal_8240CC48(void)
{
    if (lbl_832975B0 == 0) {
        return fn_82250A18();
    }
    return lbl_832975B0;
}

static __forceinline unsigned int GetCount_8240CC48(VObj_8240CC48 *s)
{
    return ((CountFn_8240CC48)s->vt[15])(s);
}

void fn_8240CC48(Self_8240CC48 *p)
{
    VObj_8240CC48 *a;
    VObj_8240CC48 *b;
    unsigned int ua;
    unsigned int ub;
    unsigned char eq1;
    unsigned char eq2;
    char *r;

    if (*(unsigned char *)(GetGlobal_8240CC48() + 4) == 0) {
        return;
    }
    if (p->f40 != 0) {
        return;
    }
    a = *(VObj_8240CC48 **)(VCALL_GET(&p->f44, 1) + 0x168);
    b = *(VObj_8240CC48 **)(VCALL_GET(&p->f44, 2) + 0x168);
    if (a == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    ua = GetCount_8240CC48((VObj_8240CC48 *)(VCALL_GET(a, 1) + 0x49c));
    ub = GetCount_8240CC48((VObj_8240CC48 *)(VCALL_GET(b, 1) + 0x49c));

    if (fn_8288B760(a) == 0 && ua != 0 && fn_82327B80(a) == 0 && ub == 0) {
        fn_828AB870(VCALL_GET(a, 2) + 0x4f0, 1);
    }
    if (fn_8288B760(b) == 0 && ub != 0 && fn_82327B80(b) == 0 && ua == 0) {
        fn_828AB870(VCALL_GET(b, 2) + 0x4f0, 1);
    }

    if (fn_82327B80(a) != 0) {
        r = VCALL_GET(&p->f44, 2);
    } else if (fn_82327B80(b) != 0) {
        r = VCALL_GET(&p->f44, 1);
    } else {
        if (*(int *)(VCALL_GET(&p->f44, 1) + 0x7c4) == 0) {
            return;
        }
        if (*(int *)(VCALL_GET(&p->f44, 2) + 0x7c4) == 0) {
            return;
        }
        eq1 = p->fe8 == p->f50;
        eq2 = p->fe8 == p->f68;
        if (eq1 && eq2) {
            if (ua == 0) {
                return;
            }
            if (ub == 0) {
                return;
            }
            r = (ua < ub) ? VCALL_GET(&p->f44, 2) : VCALL_GET(&p->f44, 1);
        } else {
            if (eq1 != 0) {
                return;
            }
            if (eq2 != 0) {
                return;
            }
            p->f58 = 0;
            p->f70 = 0;
            fn_8240BCE8(p, 6, 0, 0);
            return;
        }
    }
    fn_8240C498(p, r);
}
