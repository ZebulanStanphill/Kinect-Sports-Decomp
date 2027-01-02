typedef struct Guid_82A47128 {
    unsigned int Data1;
    unsigned int Data2;
    unsigned int Data3;
    unsigned int Data4;
} Guid_82A47128;

typedef struct WaveFmt_82A47128 {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned int nSamplesPerSec;
    unsigned int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
    unsigned short wValidBitsPerSample;
    unsigned int dwChannelMask;
    Guid_82A47128 SubFormat;
} WaveFmt_82A47128;

typedef struct S60_82A47128 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
    unsigned int f14;
} S60_82A47128;

typedef struct S80_82A47128 {
    unsigned short f0;
    unsigned short f2;
    unsigned int f4;
    unsigned int f8;
    char pad0c[0xc];
} S80_82A47128;

typedef struct SA0_82A47128 {
    unsigned short f0;
    char pad02[0xa];
    unsigned short fc;
    char pad0e[0x4e];
} SA0_82A47128;

typedef struct S100_82A47128 {
    unsigned int f0;
    char pad04[0x70];
} S100_82A47128;

typedef struct S50_82A47128 {
    unsigned int f0;
    void *f4;
    void *f8;
    unsigned int fc;
} S50_82A47128;

typedef struct CbCtx_82A47128 {
    void *owner;
    unsigned int f4;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
} CbCtx_82A47128;

typedef __declspec(align(8)) struct Voice_82A47128 {
    char pad00[0x40];
    unsigned int f40;
    unsigned int f44;
    unsigned int f48;
    char pad4c[0x174];
    CbCtx_82A47128 cbCtx;
    void *f1d4;
    unsigned int f1d8;
    unsigned int f1dc;
    void *f1e0;
    unsigned int f1e4;
    unsigned int f1e8;
    char pad1ec[0x6c];
    unsigned int f258;
    char pad25c[0xc];
    unsigned int f268;
} Voice_82A47128;

extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int flags, unsigned int zero);
extern int fn_82A447A0(Voice_82A47128 *self, unsigned int flags, float a3, WaveFmt_82A47128 *wfx, void *a5,
                       void *a6);
extern unsigned int fn_82A46138(unsigned int a, float b, unsigned int c);
extern int fn_82A48BD8(void *p, int n);
extern int fn_82A49AC8(WaveFmt_82A47128 *wfx);
extern void fn_82A4F4E0(void *p);
extern void *fn_82A523F0(int a, int b);
extern int fn_82A57930(void *a, SA0_82A47128 *b, S60_82A47128 *c, int d, unsigned int *e, S50_82A47128 *f);
extern int fn_82A59450(S80_82A47128 *a, S100_82A47128 *b, SA0_82A47128 *c);
extern void fn_82A594C8(S100_82A47128 *a);
extern void fn_82A59598(S60_82A47128 *a, S80_82A47128 *b);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *memset(void *dst, int val, unsigned int n);
#pragma intrinsic(memset)
extern void fn_82A46E30(void);
extern const Guid_82A47128 lbl_8208E050;
extern unsigned int lbl_83219D50[];

int fn_82A47128(Voice_82A47128 *self, unsigned int flags, float a3, WaveFmt_82A47128 *wfx, void *a5, void *a6)
{
    WaveFmt_82A47128 *copy;
    int hr;
    unsigned int fmtSize;

    fmtSize = wfx->cbSize + 18;
    copy = (WaveFmt_82A47128 *)fn_82A3FF60(lbl_83219D50, fmtSize, 0x20970002u, 0);
    if (copy == 0) {
        goto oom;
    }
    memcpy(copy, wfx, wfx->cbSize + 18);
    if (copy->wFormatTag == 0xFFFE) {
        Guid_82A47128 guid = lbl_8208E050;
        guid.Data1 = 1;
        memcpy(&copy->SubFormat, &guid, sizeof(Guid_82A47128));
        copy->wValidBitsPerSample = 16;
    } else {
        copy->wFormatTag = 1;
    }
    copy->wBitsPerSample = 16;
    copy->nBlockAlign = (unsigned short)(copy->nChannels * 2);
    copy->nAvgBytesPerSec = copy->nSamplesPerSec * copy->nBlockAlign;

    hr = fn_82A447A0(self, flags, a3, copy, a5, a6);
    fn_82A4F4E0(copy);
    if (hr < 0) {
        goto done;
    }

    {
        S60_82A47128 s60 = {0};

        s60.f0 = wfx->nSamplesPerSec;
        s60.f4 = wfx->nChannels;
        s60.f8 = 0;
        s60.fc = 16;
        s60.f10 = 2;
        s60.f14 = 0;
        {
            S80_82A47128 s80 = {0};
            fn_82A59598(&s60, &s80);
            s80.f0 = (unsigned short)fn_82A49AC8(wfx);
            s80.f8 = wfx->nAvgBytesPerSec;

            {
                S100_82A47128 s100 = {0};
                fn_82A594C8(&s100);
                {
                    SA0_82A47128 sA0 = {0};
                    unsigned int f40;
                    unsigned int n;
                    unsigned int chunk;
                    unsigned int count;
                    unsigned int total;

                    fn_82A59450(&s80, &s100, &sA0);

                    {
                        CbCtx_82A47128 *ctx = &self->cbCtx;
                        memset((unsigned __int64 *)ctx, 0, sizeof(*ctx));
                        ctx->owner = self;
                        f40 = self->f40;
                        ctx->fc = sA0.fc;
                    }
                    n = fn_82A46138((self->f48 * 2) / 375u,
                                    ((float)wfx->nSamplesPerSec / (float)self->f48) * a3, (~flags >> 1) & 1);
                    chunk = (n * f40) * 2;
                    self->f1e4 = chunk;
                    count = (2048u / chunk + 1) * 2;
                    self->f258 = count;
                    total = (chunk + 2048u) * count;
                    self->f1e8 = total;
                    self->f1e0 = fn_82A3FF60(lbl_83219D50, total, 0x20970002u, 0);
                    if (self->f1e0 == 0) {
                        goto oom;
                    }
                    self->f1d4 = fn_82A523F0(0, 0);
                    if (self->f1d4 == 0) {
                    oom:
                        hr = (int)0x8007000Eu;
                        goto done;
                    }

                    {
                        S50_82A47128 s50 = {0};
                        s50.f4 = (void *)fn_82A46E30;
                        s50.f8 = &self->cbCtx;
                        hr = fn_82A57930(self->f1d4, &sA0, &s60, 0, &self->f1d8, &s50);
                    }
                    self->f1d8 = 0;
                    if (hr < 0) {
                        goto done;
                    }
                    hr = fn_82A48BD8(&self->f268, 8);
                }
            }
        }
    }

done:
    return hr;
}
