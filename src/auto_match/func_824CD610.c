typedef struct Str_824CD610 {
    char b[0x20];
} Str_824CD610;

typedef struct SS_824CD610 {
    int pad4;
    char buf[156];
} SS_824CD610;

typedef struct L_824CD610 {
    Str_824CD610 s50;
    Str_824CD610 s70;
    Str_824CD610 s90;
    Str_824CD610 sb0;
    Str_824CD610 sd0;
    Str_824CD610 sf0;
    Str_824CD610 s110;
    Str_824CD610 s130;
    SS_824CD610 ss;
} L_824CD610;

extern void *fn_82230110(void *, const char *);
extern void fn_82230300(void *, int, int);
extern void fn_8223CFC0(void *, int, int);
extern void DestroyStream_824CD610(void *);
extern void *fn_82240158(void *, const char *);
extern void fn_822403C8(void *, void *);
extern void *fn_82520AC8(void *, int);
extern void fn_82897B40(void *);
extern void fn_82897D70(void *);
extern void fn_82897DF8(void *, void *, void *);
extern unsigned int fn_828EA268(unsigned int);

typedef struct Index_824CD610 {
    char pad00[0xc];
    int count; /* 0x0c */
    char pad10[0x48];
    unsigned char enabled; /* 0x58 */
    char pad59[3];
    int value;         /* 0x5c */
    unsigned int max;  /* 0x60 */
    unsigned int bits; /* 0x64 */
} Index_824CD610;

static __forceinline void InitTracked(char *p, char *owner, void *name)
{
    p[12] = 1;
    fn_82897DF8(p, owner, name);
}

static __forceinline void InitIndex(Index_824CD610 *index, char *self, void *name)
{
    index->count = 0;
    index->max = 0xffffffff;
    index->enabled = 1;
    index->value = 0;
    index->bits = fn_828EA268(0xffffffff);
    fn_82897DF8(index, self, name);
}

void fn_824CD610(char *self)
{
    L_824CD610 L;
    char *p;
    unsigned int i;
    void *os;

    fn_82230110(&L.s70, "Floor Plane");
    fn_82897DF8(self + 0x34, self, &L.s70);
    fn_82230300(&L.s70, 1, 0);
    fn_82897D70(self + 0x34);
    fn_82230110(&L.sf0, "Gravity Normal");
    fn_82897DF8(self + 0x8c, self, &L.sf0);
    fn_82230300(&L.sf0, 1, 0);
    fn_82897D70(self + 0x8c);
    p = self + 0xe4;
    i = 0;
    do {
        fn_8223CFC0(&L.ss, 2, 1);
        os = fn_82240158(&L.ss, "SkelJoint");
        fn_82520AC8(os, i);
        fn_822403C8(&L.sb0, L.ss.buf);
        fn_82897DF8(p, self, &L.sb0);
        fn_82230300(&L.sb0, 1, 0);
        fn_82897D70(p);
        DestroyStream_824CD610(&L.ss);
        i = i + 1;
        p = p + 0x58;
    } while (i < 0x14);
    fn_82230110(&L.s130, "Params Aid");
    InitIndex((Index_824CD610 *)(self + 0x874), self, &L.s130);
    fn_82230300(&L.s130, 1, 0);
    fn_82897B40(self + 0x874);
    fn_82230110(&L.s50, "Skeleton Id");
    InitIndex((Index_824CD610 *)(self + 0x8dc), self, &L.s50);
    fn_82230300(&L.s50, 1, 0);
    fn_82897B40(self + 0x8dc);
    fn_82230110(&L.s90, "Is Tracked");
    InitTracked(self + 0x7c4, self, &L.s90);
    fn_82230300(&L.s90, 1, 0);
    fn_82897D70(self + 0x7c4);
    fn_82230110(&L.sd0, "Is In Game Tracked");
    InitTracked(self + 0x81c, self, &L.sd0);
    fn_82230300(&L.sd0, 1, 0);
    fn_82230110(&L.s110, "Joints Tracked Bitfield");
    fn_82897DF8(self + 0x944, self, &L.s110);
    fn_82230300(&L.s110, 1, 0);
    fn_82897D70(self + 0x944);
}
