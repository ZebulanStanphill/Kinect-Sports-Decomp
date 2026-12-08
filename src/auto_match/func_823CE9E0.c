typedef struct Vec_823CE9E0 {
    int *begin;
    int *end;
} Vec_823CE9E0;

typedef struct Entry_823CE9E0 {
    char pad0[0x50];
    int f50;
    char pad54[0x84 - 0x54];
} Entry_823CE9E0;

typedef struct Sub_823CE9E0 {
    char pad0[0xd4];
    int fd4;
} Sub_823CE9E0;

typedef struct Arg_823CE9E0 {
    int idx;
    int rest[35];
} Arg_823CE9E0;

typedef struct Obj_823CE9E0 {
    void **vt;                       /* 0x000 */
    char p004[0x1c];
    Vec_823CE9E0 **vecs;             /* 0x020 */
    char p024[0x80];
    int fa4;                         /* 0x0a4 */
    char p0a8[0x374];
    int type;                        /* 0x41c */
    char p420[0x90];
    Sub_823CE9E0 *f4b0;              /* 0x4b0 */
    int f4b4;                        /* 0x4b4 */
    int f4b8;                        /* 0x4b8 */
    Entry_823CE9E0 *entries;         /* 0x4bc */
    void *f4c0;                      /* 0x4c0 */
    char p4c4[0x4e8];
    int f9ac;                        /* 0x9ac */
    char p9b0[0x48];
    char f9f8[0x358];                /* 0x9f8 */
    unsigned char bd50;              /* 0xd50 */
    unsigned char bd51;              /* 0xd51 */
    unsigned char bd52;              /* 0xd52 */
    unsigned char bd53;
    char pd54[0xe4];
    int fe38;                        /* 0xe38 */
    char pe3c[0x1e8];
    float f1024;                     /* 0x1024 */
    int f1028;                       /* 0x1028 */
    char p102c[0x364];
    int f1390;                       /* 0x1390 */
    char p1394[0x9c];
    Arg_823CE9E0 copy;               /* 0x1430 */
} Obj_823CE9E0;

void *memcpy(void *dst, const void *src, unsigned int n);
extern void fn_82359698(Obj_823CE9E0 *p, int v);
extern void fn_8236B4F0(Obj_823CE9E0 *p, float f);
extern void fn_8236B7E0(Obj_823CE9E0 *p, int idx, int v);
extern void fn_823CC298(int a, int v);
extern void fn_823D6088(void *p);
extern void fn_823DBA60(Sub_823CE9E0 *a, int b);
extern void fn_82508078(int a, const char *name, int c);
extern float lbl_8218E8E8;
extern float lbl_821CA45C[];

void fn_823CE9E0(Obj_823CE9E0 *p, Arg_823CE9E0 s)
{
    int idx = s.idx;
    int *cnt;
    int t;
    int k;
    Vec_823CE9E0 *v;

    cnt = &p->entries[idx].f50;
    *cnt = *cnt + 1;
    p->f1024 = lbl_8218E8E8;
    p->f1028 = 0;
    t = p->type;
    if (t != 2 && t != 8 && t != 9 && t != 6 && t != 7) {
        if (p->f4c0 == 0) {
            fn_82508078(p->fa4, "outforthrow", 0);
        }
    } else {
        if (p->f4c0 == 0) {
            fn_82508078(p->fa4, "missedshot", 0);
        }
    }
    v = p->vecs[idx];
    k = 0x1c;
    if ((unsigned int)(v->end - v->begin) == 0) {
        k = 0x1d;
    }
    fn_823CC298(p->f4b8, k);
    fn_8236B7E0(p, idx, 1);
    v = p->vecs[idx];
    if ((unsigned int)(v->end - v->begin) != 0) {
        p->fe38 = 1;
    }
    if (p->f4b0->fd4 == 0) {
        fn_8236B4F0(p, lbl_821CA45C[1]);
    }
    p->bd51 = 0;
    p->bd52 = 0;
    p->bd50 = 0;
    p->f1390 = 4;
    memcpy(&p->copy, &s, 0x90);
    fn_82359698(p, 0x15);
    if (((int (*)(Obj_823CE9E0 *))p->vt[50])(p) == 0) {
        fn_823DBA60(p->f4b0, p->f9ac);
    }
    fn_823D6088(p->f9f8);
}
