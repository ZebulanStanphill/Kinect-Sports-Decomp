typedef struct Sb_822EF668 Sb_822EF668;

struct Sb_822EF668 {
    struct {
        int p0, p4, p8, pc, p10, p14;
        int (*underflow)(Sb_822EF668 *);
    } *vt;

    char pad[0x1c];
    unsigned char **igfirst; /* 0x20 */
    char pad24[0xc];
    int *igcount; /* 0x30 */
};

typedef struct {
    char pad[0x10];
    short *table;
} Ctype_822EF668;

typedef struct Del_822EF668 {
    struct {
        void (*dtor)(struct Del_822EF668 *, int);
    } *vt;
} Del_822EF668;

typedef struct {
    Del_822EF668 *ptr;
} Loc_822EF668;

typedef struct {
    char pad0[0xc];
    int state; /* 0xc */
    char pad10[4];
    unsigned fmtfl; /* 0x14 */
    char pad18[0x18];
    Del_822EF668 **loc; /* 0x30 */
    char pad34[4];
    Sb_822EF668 *sb; /* 0x38 */
    int tie;         /* 0x3c */
} Ios_822EF668;

typedef struct {
    int *vbtab;
} Istr_822EF668;

extern void fn_8223FDB8(void *);
extern void fn_8223F508(Del_822EF668 *);
extern Ctype_822EF668 *fn_8223CBE8(Loc_822EF668 *);
extern Del_822EF668 *fn_8223F5A0(Del_822EF668 *);
extern int fn_822EF598(Sb_822EF668 *);
extern void fn_82240070(Ios_822EF668 *, int, int);

#define IOS(o) ((Ios_822EF668 *)((char *)(o) + (o)->vbtab[1]))

unsigned char fn_822EF668(Istr_822EF668 *is, unsigned char noskip)
{
    Ios_822EF668 *ios;
    Loc_822EF668 loc;
    Ctype_822EF668 *ct;
    Del_822EF668 *l;
    Del_822EF668 *d;
    Sb_822EF668 *sb;
    int avail;
    int c;
    int st;
    ios = IOS(is);
    if (ios->state == 0) {
        if (ios->tie != 0) {
            fn_8223FDB8((void *)ios->tie);
        }
        if (noskip == 0 && (IOS(is)->fmtfl & 1) != 0) {
            l = *IOS(is)->loc;
            loc.ptr = l;
            fn_8223F508(l);
            ct = fn_8223CBE8(&loc);
            if (l != 0) {
                d = fn_8223F5A0(l);
                if (d != 0) {
                    d->vt->dtor(d, 1);
                }
            }
            sb = IOS(is)->sb;
            if (*sb->igfirst != 0) {
                avail = *sb->igcount;
            } else {
                avail = 0;
            }
            if (avail > 0) {
                c = **sb->igfirst;
            } else {
                c = sb->vt->underflow(sb);
            }
            while (c != -1) {
                if ((ct->table[(unsigned char)c] & 0x48) == 0) {
                    goto done;
                }
                c = fn_822EF598(IOS(is)->sb);
            }
            ios = IOS(is);
            st = ios->state | 1;
            fn_82240070(ios, ios->sb == 0 ? (st | 4) : st, 0);
        }
    done:
        ios = IOS(is);
        if (ios->state == 0) {
            return 1;
        }
        ios = IOS(is);
    }
    st = ios->state | 2;
    if (ios->sb == 0) {
        st |= 4;
    }
    fn_82240070(ios, st, 0);
    return 0;
}
