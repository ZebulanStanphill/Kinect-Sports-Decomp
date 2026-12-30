typedef struct Ctx_82C1CAA0 {
    char pad00[0x22];
    unsigned short numCh; /* 0x22 */
    char pad24[0x34];
    int stride; /* 0x58 */
    char pad5c[0x168];
    int f1c4; /* 0x1c4 */
} Ctx_82C1CAA0;

typedef struct Opts_82C1CAA0 {
    unsigned short flags; /* 0x00 */
    char pad02[0x16];
    short f18; /* 0x18 */
} Opts_82C1CAA0;

typedef struct Dec_82C1CAA0 {
    Ctx_82C1CAA0 *ctx; /* 0x00 */
    char pad04[0x1c];
    int f020; /* 0x20 */
    char pad24[0x94];
    __int64 totalSamples; /* 0xb8 */
    void **ptrs;          /* 0xc0 */
    char padc4[0x1c];
    unsigned int f0e0; /* 0xe0 */
    char pade4[0x64];
    unsigned int f148; /* 0x148 */
    unsigned int f14c; /* 0x14c */
    int f150;          /* 0x150 */
    char pad154[0x14];
    unsigned int f168; /* 0x168 */
    char pad16c[0x4];
    unsigned int f170; /* 0x170 */
    char pad174[0x28];
    int f19c; /* 0x19c */
    int f1a0; /* 0x1a0 */
    int pad1a4;
    int f1a8; /* 0x1a8 */
    char pad1ac[0x108];
    int state;         /* 0x2b4 */
    int f2b8;          /* 0x2b8 */
    unsigned int f2bc; /* 0x2bc */
    int f2c0;          /* 0x2c0 */
    int f2c4;          /* 0x2c4 */
} Dec_82C1CAA0;

extern void *memset(void *dst, int val, unsigned int size);
extern int fn_82C2C460(Ctx_82C1CAA0 *c, Dec_82C1CAA0 *p, unsigned short *samples, void **ptrs,
                       unsigned int req, unsigned short numCh, int f2c4);
extern int fn_82C1C8F8(Dec_82C1CAA0 *p, unsigned short *samples, void *dstBuf, unsigned int dstSize,
                       short arg7);

int fn_82C1CAA0(Dec_82C1CAA0 *p, unsigned int maxSamples, unsigned int *outSamples, void *dstBuf,
                unsigned int dstSize, unsigned int *outBytes, __int64 *outTimestamp, int *outState,
                Opts_82C1CAA0 *opts)
{
    int hr;
    Ctx_82C1CAA0 *c;
    unsigned short samples = 0;
    unsigned int req = dstSize;

    if (p == 0 || (c = p->ctx) == 0 || outSamples == 0 || (maxSamples != 0 && dstBuf == 0)) {
        hr = 0x80070057;
        goto Done;
    }

    if (p->state != 3) {
        hr = 0x8004000a;
        goto Done;
    }

    {
        unsigned int rem = p->f2bc;
        short arg7;
        void **ptrs;
        unsigned short numCh;
        short i;

        samples = (unsigned short)maxSamples;
        if (opts != 0) {
            if ((opts->flags & 0x200) != 0) {
                p->f19c = 1;
            } else {
                p->f19c = 0;
            }
        }
        if (p->f1a0 != 0) {
            p->f19c = 1;
        }
        arg7 = (opts != 0) ? opts->f18 : 0;

        ptrs = p->ptrs;
        p->state = 0;
        memset(ptrs, 0, c->numCh * 4);
        numCh = c->numCh;
        for (i = 0; i < (int)numCh; i++) {
            ptrs[i] = (char *)dstBuf + i * c->stride;
            numCh = c->numCh;
        }

        if (p->f020 != 2 && p->f020 != 4 && p->f020 != 8) {
            samples = 0;
            hr = 0x80004005;
            goto Done;
        }

        if (p->ctx->f1c4 != p->f150) {
            unsigned int scaled = (p->f148 * dstSize) / p->f14c;
            req = (dstSize < scaled) ? dstSize : scaled;
        }
        {
            unsigned int lim;
            if (p->f1a8 == 1) {
                lim = (numCh * req) / 6;
            } else {
                lim = (numCh * req) / p->f168;
            }
            if (req >= lim) {
                req = lim;
            }
        }

        hr = fn_82C2C460(c, p, &samples, ptrs, req, numCh, p->f2c4);
        if (hr >= 0) {
            unsigned short prevSamples = samples;
            hr = fn_82C1C8F8(p, &samples, dstBuf, dstSize, arg7);
            if (hr >= 0) {
                if (outBytes != 0) {
                    *outBytes = p->f170 * p->f168 * samples;
                }
                if (outTimestamp != 0) {
                    *outTimestamp = (p->totalSamples * 10000000) / (__int64)p->f150;
                }
                p->f2bc = rem - prevSamples;
                p->totalSamples += samples;
                p->state = (p->f2bc > 0) ? 3 : 2;
            }
        }
    }

Done:
    if (outSamples != 0) {
        *outSamples = samples;
    }
    if (p->f2c0 != 0 && p->f2b8 != 0 && p->state == 2) {
        p->state = (p->f0e0 != 0) ? 2 : 1;
    }
    if (outState != 0) {
        *outState = p->state;
    }
    return hr;
}
