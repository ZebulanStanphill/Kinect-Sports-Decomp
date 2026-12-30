typedef struct Info_82AAB5D8 {
    char pad00[0x20];
    int xOff;           /* 0x20 */
    int arg;            /* 0x24 */
    int level;          /* 0x28 */
    int quarterLevel;   /* 0x2c */
    int pad30;          /* 0x30 */
    int enableLuma;     /* 0x34 */
    int enableChroma;   /* 0x38 */
    int extraEnable[3]; /* 0x3c */
    void *plane0;       /* 0x48 */
    void *plane1;       /* 0x4c */
    char pad50[0x0c];
    int buffers; /* 0x5c */
} Info_82AAB5D8;

typedef struct Self_82AAB5D8 {
    char pad00[0x28];
    int enc;          /* 0x28 */
    int pad2c;        /* 0x2c */
    unsigned int f30; /* 0x30 */
    char pad34[0x0a];
    unsigned short flags; /* 0x3e */
    char pad40[0x1c];
    unsigned short components; /* 0x5c */
    char pad5e[0x0a];
    unsigned int f68; /* 0x68 */
    char pad6c[0x10];
    int stream; /* 0x7c */
    char pad80[0x40];
    int *yBuf; /* 0xc0 */
    int *cBuf; /* 0xc4 */
    char padc8[0x08];
    int width;  /* 0xd0 */
    int height; /* 0xd4 */
    char padd8[0x08];
    Info_82AAB5D8 *info; /* 0xe0 */
} Self_82AAB5D8;

extern int fn_82AA8E20(Self_82AAB5D8 *self, int arg);
extern void fn_82AA9058(void *enc, int comp, int *a, int *b, int *skip);
extern int fn_82AA9308(Self_82AAB5D8 *self, int blockIdx, int height, int components, int **yRows,
                       int **cRows);
extern void fn_82AAA9E0(void *enc, void *plane, int arg, int x, int height, int *data, void *stream,
                        int kind);
extern void fn_82AAABA0(int height, int offset, int **rows, int flip, int kind);
extern void fn_82AAAD30(int height, int offset, int **rows, int isLast, int flip);
extern void fn_82AAAE68(int height, int offset, int ringPos, int **rows, int isLast, int flip, int kind);
extern void fn_82AAB348(void *enc, void *planes, void *enable, int width, int height, int xOff, int arg,
                        int level, int quarterLevel, void *buffers, void *stream);

int fn_82AAB5D8(Self_82AAB5D8 *self)
{
    int skip;
    int tmpA;
    int tmpB;
    int *yRows[32];
    int *cRows[32];
    int width;
    int height;
    int components;
    int flip;
    int rowStride;
    int result;
    int ringStart;
    int ringPos;
    int blockIdx;
    int x;
    int subIdx;
    int i;

    if ((self->flags & 0xf0) == 0x40) {
        width = self->width >> 1;
        height = self->height >> 1;
        components = 4;
        self->components = 4;
        flip = 0;
    } else {
        width = self->width;
        height = self->height;
        components = self->components;
        flip = 1;
        if (self->flags & 0x800) {
            flip = 0;
        }
    }

    rowStride = components * height;
    if (fn_82AA8E20(self, 0) < 0) {
        return -0x3d;
    }

    result = (int)((self->f30 + 0x11) * 4 + self->f68);
    {
        int *cBuf = self->cBuf;
        int *yBuf = self->yBuf;
        int hasChroma = self->info->enableChroma;

        for (i = 0; i < 32; i++) {
            yRows[i] = yBuf + i * rowStride;
            if (hasChroma != 0) {
                cRows[i] = cBuf + i * rowStride;
            }
        }
    }

    ringStart = 0;
    ringPos = 16;
    blockIdx = 0;
    x = 0;
    subIdx = 2;
    for (; x < width; x++) {
        int c;

        if (x == 0) {
            ringPos = 16;
            result += fn_82AA9308(self, blockIdx, height, components, yRows, cRows);
            blockIdx++;
            for (c = 0; c < self->components; c++) {
                fn_82AA9058(&self->enc, c, &tmpA, &tmpB, &skip);
                if (skip == 0) {
                    if (self->info->enableLuma != 0) {
                        fn_82AAABA0(height, c * height, yRows, flip, 0);
                    }
                    if (self->info->enableChroma != 0) {
                        fn_82AAABA0(height, c * height, cRows, flip, 1);
                    }
                }
            }
        }
        if (ringPos == 16) {
            int nextStart = (ringStart + 16) % 32;
            int *cBuf = self->cBuf;
            int *yBuf = self->yBuf;
            int hasChroma = self->info->enableChroma;
            int idx = nextStart;

            for (i = 0; i < 32; i++) {
                yRows[i] = yBuf + idx * rowStride;
                if (hasChroma != 0) {
                    cRows[i] = cBuf + idx * rowStride;
                }
                idx = (idx + 1 == 32) ? 0 : idx + 1;
            }
            ringStart = nextStart;
            ringPos = 0;
            if (x != width - 16) {
                int isLast = (x == width - 32);

                result += fn_82AA9308(self, blockIdx, height, components, yRows, cRows);
                blockIdx++;
                for (c = 0; c < self->components; c++) {
                    fn_82AA9058(&self->enc, c, &tmpA, &tmpB, &skip);
                    if (skip == 0) {
                        if (self->info->enableLuma != 0) {
                            fn_82AAAD30(height, c * height, yRows, isLast, flip);
                        }
                        if (self->info->enableChroma != 0) {
                            fn_82AAAD30(height, c * height, cRows, isLast, flip);
                        }
                    }
                }
            }
        }
        if (subIdx == 4 && x != width - 2) {
            int isLast = (x == width - 6);

            for (c = 0; c < self->components; c++) {
                fn_82AA9058(&self->enc, c, &tmpA, &tmpB, &skip);
                if (skip == 0) {
                    if (self->info->enableLuma != 0) {
                        fn_82AAAE68(height, c * height, ringPos, yRows, isLast, flip, 0);
                    }
                    if (self->info->enableChroma != 0) {
                        fn_82AAAE68(height, c * height, ringPos, cRows, isLast, flip, 1);
                    }
                }
            }
            subIdx = 0;
        }
        if (x >= self->info->xOff) {
            if (self->info->enableLuma != 0) {
                fn_82AAA9E0(&self->enc, self->info->plane0, self->info->arg, x - self->info->xOff,
                            self->height, yRows[ringPos], &self->stream, 0);
            }
            if (self->info->enableChroma != 0 && (x & 1) == 0) {
                fn_82AAA9E0(&self->enc, self->info->plane1, self->info->arg, (x - self->info->xOff) / 2,
                            self->height, cRows[ringPos], &self->stream, 1);
            }
        }
        subIdx++;
        ringPos++;
    }

    if ((self->flags & 0xf0) == 0x40) {
        self->components = 1;
    }
    for (i = 0; i <= 2; i++) {
        if (self->info->extraEnable[i] != 0) {
            fn_82AAB348(&self->enc, &self->info->plane0, &self->info->enableLuma, self->width, self->height,
                        self->info->xOff, self->info->arg, self->info->level, self->info->quarterLevel,
                        &self->info->buffers, &self->stream);
            break;
        }
    }
    return result;
}
