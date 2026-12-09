typedef struct Surface_825C6DB0 Surface_825C6DB0;

typedef struct SurfaceParams_825C6DB0 {
    unsigned int base;         /* 0x00 */
    unsigned int hierZBase;    /* 0x04 */
    unsigned int colorExpBias; /* 0x08 */
    unsigned int pad0c;        /* 0x0c */
} SurfaceParams_825C6DB0;

typedef struct Display_825C6DB0 {
    char pad0[0xc0];
    unsigned int width;  /* 0xc0 */
    unsigned int height; /* 0xc4 */
} Display_825C6DB0;

typedef struct Targets_825C6DB0 {
    int slot[2];             /* 0x00 */
    int count;               /* 0x08 */
    Surface_825C6DB0 *depth; /* 0x0c */
} Targets_825C6DB0;

extern Display_825C6DB0 lbl_8326B370;
extern Surface_825C6DB0 *lbl_83282270[2];
extern Surface_825C6DB0 *lbl_83282278;
extern Surface_825C6DB0 *lbl_8328227C;
extern Surface_825C6DB0 *lbl_83282280;
extern Surface_825C6DB0 *lbl_83282284;
extern Surface_825C6DB0 *lbl_83282288;
extern Surface_825C6DB0 *lbl_8328228C;
extern Surface_825C6DB0 *lbl_83282290;
extern int lbl_83282294;

extern void XMemSet(void *dst, int value, unsigned int size);
extern Surface_825C6DB0 *fn_8263C7F0(int width, int height, int depth, int levels, int usage,
                                     unsigned int format, int pool, int type);
extern Surface_825C6DB0 *fn_8263C910(int width, int height, unsigned int format, int multisample,
                                     SurfaceParams_825C6DB0 *params);
extern void fn_825C7408(void);

static __forceinline int TargetSize(int count)
{
    switch (count) {
    case 1:
        return 0x300;
    case 2:
        return 0x200;
    default:
        return -1;
    }
}

static __inline unsigned int EdramTiles(unsigned int width, unsigned int height, unsigned int format,
                                        int mode)
{
    int fmt = format & 0x3f;
    unsigned int bytes = 4;
    unsigned int w = width;
    unsigned int h = height;
    unsigned int alignedW, alignedH;
    if (mode >= 1)
        h = height * 2;
    if (mode == 2)
        w = width * 2;
    alignedW = (w + 0x4f) / 0x50 * 0x50;
    alignedH = (h + 15) & ~15;
    if (fmt == 0x15 || fmt == 0x20 || fmt == 0x25)
        bytes = 8;
    return alignedH * alignedW * bytes / 0x1400;
}

Targets_825C6DB0 *fn_825C6DB0(Targets_825C6DB0 *self, int count, int *enabled, int withScreen, int withVideo)
{
    int i;
    int k;
    unsigned int base;

    self->count = count;
    XMemSet(self, 0, 8);
    for (k = 0, i = 0; i < self->count; i++, k++) {
        while (k < 2 && enabled[k] == 0) {
            k++;
        }
        if (k < 2) {
            self->slot[k] = i;
        }
    }
    {
        SurfaceParams_825C6DB0 params = {0};

        if (lbl_83282270[0] == 0) {
            lbl_83282270[0] =
                fn_8263C7F0(TargetSize(self->count), TargetSize(self->count), 2, 1, 0, 0x2d200196, 0, 0x13);
        }
        if (lbl_83282270[1] == 0 && count > 1) {
            lbl_83282270[1] =
                fn_8263C7F0(TargetSize(self->count), TargetSize(self->count), 2, 1, 0, 0x2d200196, 0, 0x13);
        }
        if (lbl_83282278 == 0) {
            lbl_83282278 = fn_8263C7F0(0x20, 0x20, 1, 1, 0, 0x2d200199, 0, 3);
            fn_825C7408();
        }
        if (lbl_8328227C == 0 && withScreen != 0) {
            lbl_8328227C = fn_8263C910(lbl_8326B370.width, lbl_8326B370.height, 0x18280186, 0, &params);
        }
        if (lbl_83282280 == 0 && withScreen != 0) {
            base = params.base + EdramTiles(lbl_8326B370.width, lbl_8326B370.height, 0x1a220197, 0);
            params.base = base;
            lbl_83282280 = fn_8263C910(lbl_8326B370.width, lbl_8326B370.height, 0x1a220197, 0, &params);
            params.base = base - EdramTiles(lbl_8326B370.width, lbl_8326B370.height, 0x1a220197, 0);
        }
        if (lbl_83282284 == 0 && withScreen != 0) {
            lbl_83282284 = fn_8263C7F0(lbl_8326B370.width, lbl_8326B370.height, 1, 1, 0, 0x18280186, 0, 3);
        }
        self->depth = fn_8263C910(TargetSize(self->count), TargetSize(self->count), 0x2d200196, 0, &params);
        if (lbl_83282288 == 0 && withVideo != 0) {
            lbl_83282288 = fn_8263C910(0x280, 0x1e0, 0x18280186, 0, &params);
        }
        if (lbl_8328228C == 0 && withVideo != 0) {
            params.base += 0xf0;
            lbl_8328228C = fn_8263C910(0x280, 0x1e0, 0x1a220197, 0, &params);
        }
        if (lbl_83282290 == 0 && withVideo != 0) {
            lbl_83282290 = fn_8263C7F0(0x280, 0x1e0, 1, 1, 0, 0x18280186, 0, 3);
        }
    }
    lbl_83282294++;
    return self;
}
