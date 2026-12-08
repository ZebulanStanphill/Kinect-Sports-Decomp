typedef struct Overlapped_82524388 {
    int words[5];
} Overlapped_82524388;

typedef struct Player_82524388 {
    char pad0[0x1c0];
    int state;                      /* 0x1c0 */
    Overlapped_82524388 overlapped; /* 0x1c4 */
    char pad1D8[0x1e0 - 0x1d8];
    char nameA[0x5c8 - 0x1e0]; /* 0x1e0 */
    char nameB[0x9b4 - 0x5c8]; /* 0x5c8 */
    int source;                /* 0x9b4 */
    char pad9B8[0x9c8 - 0x9b8];
    int loaded;          /* 0x9c8 */
    unsigned int countA; /* 0x9cc */
    char pad9D0[0x9e8 - 0x9d0];
    unsigned int maskA;  /* 0x9e8 */
    unsigned int bitsA;  /* 0x9ec */
    unsigned int countB; /* 0x9f0 */
    char pad9F4[0xa0c - 0x9f4];
    unsigned int maskB; /* 0xa0c */
    unsigned int bitsB; /* 0xa10 */
    char padA14[4];
    void *results; /* 0xa18 */
    void *assets;  /* 0xa1c */
    int cached;    /* 0xa20 */
} Player_82524388;

extern void *lbl_832767EC;
extern int fn_825260E0(const char *name, void **outA, void **outB);
extern void fn_82524770(Player_82524388 *self);
extern unsigned char fn_82A81CC0(const char *name);
extern int fn_82A82160(unsigned int flags, unsigned int *resultSize, unsigned int *assetSize);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void *fn_82A1F198(unsigned int size, unsigned int address, unsigned int alignment,
                         unsigned int protect);
extern void *memset(void *, int, unsigned int);
extern unsigned int fn_82A821B0(const char *request, unsigned int flags, unsigned int options,
                                unsigned int resultBytes, void *result, unsigned int assetBytes, void *assets,
                                Overlapped_82524388 *overlapped);
extern unsigned int fn_82A1C098(Overlapped_82524388 *overlapped);

int fn_82524388(Player_82524388 *self)
{
    unsigned int mask;
    unsigned int bits;
    unsigned int flags;
    unsigned int resultSize;
    unsigned int assetSize;
    unsigned int assetBytes;
    int hr;

    if (self->loaded == 0) {
        if (fn_825260E0(self->source == 1 ? self->nameA : self->nameB, &self->results, &self->assets) != 0) {
            self->cached = 1;
            fn_82524770(self);
            return 0;
        }
    }
    if (self->source == 1 && self->countA > 0 && self->countB > 0) {
        if (fn_82A81CC0(self->nameA) == 1) {
            mask = self->maskA;
            bits = self->bitsA;
        } else {
            mask = self->maskB;
            bits = self->bitsB;
        }
        flags = ~mask & 0x93f | bits;
    } else {
        flags = 0xfff;
    }
    flags = (unsigned short)flags;
    hr = fn_82A82160(flags, &resultSize, &assetSize);
    if (hr < 0) {
        return hr;
    }
    assetBytes = (assetSize + 0xfff) & ~0xfff;
    self->results = fn_8265C940(resultSize, 0x21006000);
    self->assets = fn_82A1F198(assetBytes, -1, 0x1000, 4);
    if (lbl_832767EC == 0 || self->results == 0 || self->assets == 0) {
        return 0x8007000e;
    }
    memset(self->results, 0, resultSize);
    memset(self->assets, 0, assetBytes);
    if (fn_82A821B0(self->source == 1 ? self->nameA : self->nameB, flags, 0, resultSize, self->results,
                    assetBytes, self->assets, &self->overlapped) != 0x3e5) {
        fn_82A1C098(&self->overlapped);
    }
    self->state = 2;
    return 0;
}
