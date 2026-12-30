typedef struct Desc_829CE1A8 {
    unsigned int pad00[2];
    unsigned int field08; /* 0x08 */
    unsigned int pad0C[3];
    struct Desc_829CE1A8 *self; /* 0x18 */
    void (*callback)(void);     /* 0x1c */
    unsigned int field20;       /* 0x20 */
    void *dataPtr;              /* 0x24 */
    unsigned int frameSize;     /* 0x28 */
    unsigned int pad2C;
    void *innerPtr; /* 0x30 */
    unsigned int pad34[5];
    unsigned int field48; /* 0x48 */
    unsigned int pad4C[6];
    void *dataPtr2;      /* 0x64 */
    unsigned int offset; /* 0x68 */
    unsigned int pad6C[5];
} Desc_829CE1A8;

typedef struct ListEntry_829CE1A8 {
    struct ListEntry_829CE1A8 *flink;
    struct ListEntry_829CE1A8 *blink;
} ListEntry_829CE1A8;

typedef struct State_829CE1A8 {
    unsigned int flags; /* 0x000 */
    char pad04[0x60];
    void *depthBuf; /* 0x064 */
    void *colorBuf; /* 0x068 */
    int field6C;    /* 0x06c */
    int field70;    /* 0x070 */
    char pad74[0x0c];
    Desc_829CE1A8 colorDescs[4]; /* 0x080 */
    int field280;                /* 0x280 */
    int pad284;
    Desc_829CE1A8 depthDescs[4]; /* 0x288 */
    char pad488[0x618 - 0x488];
    unsigned char field618; /* 0x618 */
    char pad619[3];
    int field61C;                 /* 0x61c */
    ListEntry_829CE1A8 listHead;  /* 0x620 */
    unsigned char depthTex[0x34]; /* 0x628 */
    unsigned char colorTex[0x34]; /* 0x65c */
} State_829CE1A8;

extern void *memset(void *dst, int val, unsigned int size);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_82A1F228(void *ptr, unsigned int size, unsigned int flags);
extern void fn_82A93D00(unsigned int width, unsigned int height, unsigned int levels, unsigned int format,
                        int a, int b, int c, int d, void *tex, int e, int f);
extern void fn_82A93F70(void *tex, void *buf);
extern void fn_829CD0A8(void);
extern void fn_829CD450(void);

extern State_829CE1A8 lbl_83215000;
extern unsigned int lbl_83214FE0;
extern unsigned int lbl_83214FE4;
extern unsigned int lbl_83214FE8;
extern unsigned int lbl_83214FEC;
extern unsigned int lbl_83214FF0;

int fn_829CE1A8(int enableDepth)
{
    State_829CE1A8 *g = &lbl_83215000;
    unsigned int i;

    memset(g->colorDescs, 0, sizeof(g->colorDescs));
    memset(g->depthDescs, 0, sizeof(g->depthDescs));

    g->colorBuf = fn_8265C940(0x258000u, 0x8C9C0000u);
    if (g->colorBuf == 0) {
        return (int)0xC0000017u;
    }

    fn_82A1F228(g->colorBuf, 0x258000u, 4);
    fn_82A93D00(0x4B000u, 1, 4, 0x1A22005Au, 0, 1, 0, 0, g->colorTex, 0, 0);
    fn_82A93F70(g->colorTex, g->colorBuf);

    for (i = 0; i < 4; i++) {
        Desc_829CE1A8 *d = &g->colorDescs[i];
        unsigned int off = i * 0x96000u;
        d->field08 = 5;
        d->offset = off;
        d->self = d;
        d->callback = fn_829CD0A8;
        d->field20 = 4;
        d->frameSize = 0x96000u;
        d->innerPtr = &d->field48;
        d->dataPtr2 = (char *)g->colorBuf + off;
        d->dataPtr = (char *)g->colorBuf + off;
    }

    g->field70 = 0;
    g->field280 = 0;
    g->field618 = 1;
    g->field61C = 0;
    g->listHead.flink = &g->listHead;
    g->listHead.blink = &g->listHead;
    g->depthBuf = 0;

    if (enableDepth != 0) {
        unsigned int depthWidth;

        lbl_83214FEC = 480;
        lbl_83214FF0 = 640;
        lbl_83214FE0 = 4;
        lbl_83214FE8 = (g->flags & 0x40u) ? 2 : 1;
        lbl_83214FE4 = lbl_83214FE8 * 0x4B000u;

        g->depthBuf = fn_8265C940(lbl_83214FE4 * 4, 0x8C9C0000u);
        if (g->depthBuf == 0) {
            return (int)0xC0000017u;
        }

        fn_82A1F228(g->depthBuf, lbl_83214FE4 * 4, 4);
        depthWidth = (g->flags & 0x40u) ? 0x25800u : 0x12C00u;
        fn_82A93D00(depthWidth * 4, 1, 4, 0x1A220086u, 0, 1, 0, 0, g->depthTex, 0, 0);
        fn_82A93F70(g->depthTex, g->depthBuf);

        for (i = 0; i < 4; i++) {
            Desc_829CE1A8 *d = &g->depthDescs[i];
            unsigned int off = i * lbl_83214FE4;
            d->field08 = 5;
            d->offset = off;
            d->self = d;
            d->callback = fn_829CD450;
            d->field20 = 2;
            d->frameSize = lbl_83214FE4;
            d->innerPtr = &d->field48;
            d->dataPtr2 = (char *)g->depthBuf + off;
            d->dataPtr = (char *)g->depthBuf + off;
        }
    }

    g->field6C = 0;
    return 0;
}
