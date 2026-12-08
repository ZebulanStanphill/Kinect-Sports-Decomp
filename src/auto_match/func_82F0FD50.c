typedef struct Elem_82F0FD50 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
    unsigned int pad14[2];
    unsigned int mx;
    unsigned int my;
    unsigned int rest[233];
} Elem_82F0FD50;

typedef struct Rec_82F0FD50 {
    unsigned int flags;
    unsigned char pad4[0x34];
    char m[6];
    unsigned char pad3e[0xd6];
} Rec_82F0FD50;

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void fn_82F0E7E0(unsigned char *p, unsigned char *q);
extern void fn_82E848F0(unsigned char *p, int pass);
extern void fn_82E84978(unsigned char *p, int pass);

#define U32AT(o) (*(unsigned int *)(p + (o)))
#define S32AT(o) (*(int *)(p + (o)))
#define EL ((Elem_82F0FD50 *)(p + 0xdf4))

void fn_82F0FD50(unsigned char *p)
{
    unsigned char *src;
    unsigned char *dst;
    unsigned int i;
    unsigned int maxX;
    unsigned int maxY;
    unsigned int bestScore;
    int bestPass;
    unsigned int bestE10;
    unsigned int bestE14;
    int swapped;
    int mode;
    int pass;
    unsigned int sa, sb, sc, sd, se;
    unsigned int best;
    int idx;
    int flag;
    unsigned int v;
    unsigned int t;
    Rec_82F0FD50 *r;

    bestScore = 0x7fffffff;
    src = *(unsigned char **)(p + 0x1e54);
    dst = *(unsigned char **)(p + 0x1e58);
    for (i = 0; i < U32AT(0x2d8); i++) {
        memcpy(dst, src, 0x114);
        src += 0x114;
        dst += 0x114;
    }

    maxX = 0;
    maxY = 0;
    for (i = 0; i < U32AT(0x658); i++) {
        if (maxX <= EL[i].mx) {
            maxX = EL[i].mx;
        }
        if (maxY <= EL[i].my) {
            maxY = EL[i].my;
        }
    }

    for (pass = 0; pass < 3; pass++) {
        if (S32AT(0x794c) == -1 || pass == S32AT(0x794c)) {
            S32AT(0x4e44) = pass;
            for (i = 0; i < U32AT(0x658); i++) {
                EL[i].e = 0;
                EL[i].c = 0;
                EL[i].b = 0;
                EL[i].a = 0;
                EL[i].d = 0;
                EL[i].my = 0;
                EL[i].mx = 0;
            }
            if (U32AT(0x658) == 1) {
                fn_82F0E7E0(p, p + 0xb20);
            }
            sd = 0;
            se = 0;
            sc = 0;
            sb = 0;
            sa = 0;
            for (i = 0; i < U32AT(0x658); i++) {
                v = EL[i].mx;
                if (U32AT(0xe10) > v) {
                    v = U32AT(0xe10);
                }
                U32AT(0xe10) = v;
                v = EL[i].my;
                if (U32AT(0xe14) > v) {
                    v = U32AT(0xe14);
                }
                U32AT(0xe14) = v;
                se += EL[i].e;
                sa += EL[i].a;
                sb += EL[i].b;
                sc += EL[i].c;
                sd += EL[i].d;
            }
            if (U32AT(0xe10) < maxX) {
                U32AT(0xe10) = maxX;
            }
            if (U32AT(0xe14) < maxY) {
                U32AT(0xe14) = maxY;
            }
            idx = 0;
            best = sa;
            if (sb < best) {
                best = sb;
                idx = 1;
            }
            if (sc < best) {
                best = sc;
                idx = 2;
            }
            if (se < best) {
                best = se;
                idx = 4;
            }
            if (sd < best) {
                best = sd;
                flag = 1;
            } else {
                flag = 0;
            }
            if (best < bestScore) {
                bestE10 = U32AT(0xe10);
                bestScore = best;
                bestE14 = U32AT(0xe14);
                bestPass = pass;
                if (flag != 0) {
                    swapped = 1;
                    t = U32AT(0x1e54);
                    U32AT(0x1e54) = U32AT(0x1e58);
                    U32AT(0x1e58) = t;
                } else {
                    swapped = 0;
                    mode = idx;
                }
            }
        }
    }

    if (swapped != 0) {
        t = U32AT(0x1e54);
        U32AT(0x1e54) = U32AT(0x1e58);
        U32AT(0x61c) = 1;
        U32AT(0x1e58) = t;
    } else {
        r = *(Rec_82F0FD50 **)(p + 0x1e54);
        for (i = 0; i < U32AT(0x2d8); i++) {
            r->flags &= ~0x10000000;
            r->m[0] = (char)mode;
            r->m[1] = (char)mode;
            r->m[2] = (char)mode;
            r->m[3] = (char)mode;
            r->m[4] = (char)mode;
            r->m[5] = (char)mode;
            r++;
        }
        U32AT(0x61c) = 0;
    }
    U32AT(0xe10) = bestE10;
    U32AT(0xe14) = bestE14;
    S32AT(0x620) = mode;
    S32AT(0x4e44) = bestPass;
    fn_82E848F0(p, bestPass);
    fn_82E84978(p, bestPass);
}
