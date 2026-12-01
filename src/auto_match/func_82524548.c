#include <string.h>

typedef struct Owner_82524770 {
    char pad000[0x1c0];
    int status;
    unsigned char request[0x1c];
    char nameA[0x3e8];
    char nameB[0x3ec];
    int useA;
    char pad9B8[0x10];
    int configured;
    unsigned int readyA;
    char pad9D0[0x18];
    unsigned int denyA;
    unsigned int allowA;
    unsigned int readyB;
    char pad9F4[0x18];
    unsigned int denyB;
    unsigned int allowB;
    char padA14[4];
    void *buffer;
    void *assets;
    int cached;
    char padA24[0xe0];
    void *oldBuffer;
    void *oldAssets;
    int stage;
    int oldCached;
} Owner_82524770;

extern int fn_82524770(Owner_82524770 *);
extern int fn_825260E0(const char *, int *, int *);
extern void fn_82526260(const char *, void *, void *);
extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_8265C990(void *, unsigned int);
extern void *fn_82A1F198(unsigned int, int, unsigned int, unsigned int);
extern void fn_82A1F238(void *);
extern unsigned char fn_82A81CC0(const char *);
extern int fn_82A82160(unsigned int, void *, void *);
extern unsigned int fn_82A821B0(void *, unsigned int, unsigned int, unsigned int, void *, unsigned int,
                                void *, void *);

int fn_82524548(Owner_82524770 *self)
{
    unsigned int assetBytes;
    unsigned int bytes;
    unsigned int alignedBytes;
    unsigned int flags;
    unsigned int deny;
    unsigned int allow;
    int status;

    if (self->oldCached) {
        if (self->oldBuffer && self->oldAssets) {
            fn_82526260(self->useA == 1 ? self->nameA : self->nameB, self->oldBuffer, self->oldAssets);
        }
    } else {
        if (self->oldBuffer) {
            fn_8265C990(self->oldBuffer, 0x21006000);
            self->oldBuffer = 0;
        }
        if (self->oldAssets) {
            fn_82A1F238(self->oldAssets);
            self->oldAssets = 0;
        }
    }

    self->stage = 2;
    self->oldBuffer = self->buffer;
    self->oldAssets = self->assets;
    self->oldCached = self->cached;
    if (self->configured == 0 && fn_825260E0(self->useA == 1 ? self->nameA : self->nameB,
                                             (int *)&self->buffer, (int *)&self->assets)) {
        self->cached = 1;
        fn_82524770(self);
        return 0;
    }
    self->status = 2;
    if (self->useA == 1 && self->readyA > 0 && self->readyB > 0) {
        if (fn_82A81CC0(self->nameA) == 1) {
            deny = self->denyA;
            allow = self->allowA;
        } else {
            deny = self->denyB;
            allow = self->allowB;
        }
        flags = (~deny & 0x93f) | allow;
    } else {
        flags = 0xfff;
    }
    flags = (unsigned short)flags;
    status = fn_82A82160(flags, &bytes, &assetBytes);
    if (status < 0) {
        return status;
    }
    alignedBytes = (assetBytes + 0xfff) & ~0xfff;
    self->buffer = fn_8265C940(bytes, 0x21006000);
    self->assets = fn_82A1F198(alignedBytes, -1, 0x1000, 4);
    self->cached = 0;
    memset(self->buffer, 0, bytes);
    memset(self->assets, 0, alignedBytes);
    memset(self->request, 0, sizeof(self->request));
    fn_82A821B0(self->useA == 1 ? self->nameA : self->nameB, flags, 0, bytes, self->buffer, alignedBytes,
                self->assets, self->request);
    return 0;
}
