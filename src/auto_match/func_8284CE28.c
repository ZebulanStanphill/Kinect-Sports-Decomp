/* Converts every mip level of each texture of the set in place (state 4 of the loader),
   locking each level around the optional endian swap and the conversion in fn_82837DF0. */
typedef struct Format_8284CE28 {
    unsigned int type;          /* 0x00 */
    unsigned int blockWidth;    /* 0x04 */
    unsigned int blockHeight;   /* 0x08 */
    unsigned int bytesPerBlock; /* 0x0c */
} Format_8284CE28;

typedef struct SurfaceDesc_8284CE28 {
    unsigned int resourceType;   /* 0x00 */
    unsigned int width;          /* 0x04 */
    unsigned int height;         /* 0x08 */
    unsigned int depth;          /* 0x0c */
    unsigned int format;         /* 0x10 */
    unsigned int rowPitch;       /* 0x14 */
    unsigned int slicePitch;     /* 0x18 */
    unsigned int bitsPerPixel;   /* 0x1c */
    unsigned int widthInBlocks;  /* 0x20 */
    unsigned int heightInBlocks; /* 0x24 */
    unsigned int depthInBlocks;  /* 0x28 */
    unsigned int bytesPerBlock;  /* 0x2c */
    unsigned int pad30[4];       /* 0x30 */
} SurfaceDesc_8284CE28;

typedef struct Texture_8284CE28 {
    char pad00[0x20];
    unsigned int baseAddress; /* 0x20 */
    char pad24[0x8];
    unsigned int levelInfo; /* 0x2c: bits 6-9 = last mip level */
} Texture_8284CE28;

typedef struct Loader_8284CE28 {
    char pad00[0x18];
    unsigned int format; /* 0x18: bit 8 = needs endian swap */
    char pad1C[0x18];
    Texture_8284CE28 **textures; /* 0x34 */
    int count;                   /* 0x38 */
    char pad3C[0x8];
    unsigned int *widths;  /* 0x44 */
    unsigned int *heights; /* 0x48 */
} Loader_8284CE28;

typedef struct LockedRect_8284CE28 {
    int pitch;
    void *bits;
} LockedRect_8284CE28;

extern void fn_8263C7D8(Texture_8284CE28 *texture, int level, LockedRect_8284CE28 *locked, void *rect,
                        unsigned int flags);
extern void fn_8263C620(Texture_8284CE28 *texture, int level);
extern int fn_82A94AA8(unsigned int width, unsigned int height, int border);
extern void fn_82A94798(Texture_8284CE28 *texture, int level, SurfaceDesc_8284CE28 *desc);
extern void fn_82A947A0(Texture_8284CE28 *texture, SurfaceDesc_8284CE28 *desc);
extern void fn_8284C5C8(unsigned int format, Format_8284CE28 *info);
extern void fn_8284C428(unsigned int width, unsigned int height, int level, unsigned int *levelWidth,
                        unsigned int *levelHeight);
extern int fn_82A94F60(unsigned int width, unsigned int height, int depth, int level, unsigned int format,
                       unsigned int packed, int flags);
extern int fn_8284C6E0(unsigned int width, unsigned int height, Format_8284CE28 *info, int level);
extern unsigned int fn_8284C528(unsigned int width, Format_8284CE28 *info, int level);
extern int fn_8284C628(unsigned int width, unsigned int height, Format_8284CE28 *info, int levels);
extern void fn_82A98F18(unsigned int dst, unsigned int dstPitch, int point, unsigned int src,
                        unsigned int width, unsigned int height, int flags, unsigned int bytesPerBlock);
extern void fn_82A98CB8(unsigned int dst, unsigned int width, unsigned int height, int point,
                        unsigned int src, unsigned int srcPitch, int flags, unsigned int bytesPerBlock);
extern void fn_82837DF0(unsigned int dst, unsigned int format, unsigned int widthInBlocks,
                        unsigned int heightInBlocks, unsigned int pitch, int phase);

void fn_8284CE28(Loader_8284CE28 *self, int mode)
{
    unsigned int levelWidth = 0;
    int offset = 0;
    unsigned int levelHeight = 0;
    int levels = 0;
    int i;
    int index;
    int phase;
    int tailLevel;
    int level;
    unsigned int address;
    unsigned int pitch;
    unsigned int surfaceWidth;
    unsigned int surfaceHeight;
    unsigned int copyWidth;
    unsigned int copyHeight;
    unsigned int blocksWide;
    unsigned int blocksHigh;
    Format_8284CE28 info;
    SurfaceDesc_8284CE28 desc;
    LockedRect_8284CE28 locked;
    SurfaceDesc_8284CE28 tail;

    for (i = 0; i < self->count; i++) {
    }
    for (index = 0; index < self->count; index++) {
        phase = 0;
        if (mode == 1) {
            levels = 1;
        } else if (mode == 2) {
            Texture_8284CE28 **textures;
            textures = self->textures;
            levels = ((textures[index]->levelInfo >> 6) & 0xf) + 1;
        }
        for (level = 0; level < levels; level++) {
            unsigned int height;
            height = self->heights[index];
            tailLevel = fn_82A94AA8(self->widths[index], height, 0);
            fn_82A94798(self->textures[index], 0, &desc);
            fn_82A947A0(self->textures[index], &tail);
            fn_8284C5C8(self->format, &info);
            fn_8284C428(desc.width, desc.height, level, &levelWidth, &levelHeight);
            fn_8263C7D8(self->textures[index], level, &locked, 0, 0);
            if (self->textures[index]->levelInfo & 0x3c0) {
                unsigned int tiled;
                tiled = (self->format >> 8) & 1;
                offset = fn_82A94F60(self->widths[index], self->heights[index], 1, level, self->format & 0x3f,
                                     tiled, 0);
            }
            if (level >= tailLevel) {
                address = fn_8284C628(desc.width, desc.height, &info, tailLevel);
                surfaceWidth = tail.widthInBlocks;
                surfaceHeight = tail.heightInBlocks;
                pitch = tail.rowPitch;
                copyWidth = ((levelWidth + info.blockWidth - 1) & ~(info.blockWidth - 1)) / info.blockWidth;
                copyHeight =
                    ((levelHeight + info.blockHeight - 1) & ~(info.blockHeight - 1)) / info.blockHeight;
            } else {
                address = fn_8284C628(desc.width, desc.height, &info, level);
                pitch = fn_8284C528(desc.width, &info, level);
                blocksWide = pitch / desc.bytesPerBlock;
                blocksHigh =
                    ((levelHeight + info.blockHeight - 1) & ~(info.blockHeight - 1)) / info.blockHeight;
                copyHeight = blocksHigh;
                copyWidth = blocksWide;
                surfaceWidth = blocksWide;
                surfaceHeight = blocksHigh;
            }
            address = (self->textures[index]->baseAddress & ~0xfff) + address;
            if (self->format & 0x100) {
                fn_82A98F18(address, pitch, 0, address, surfaceWidth, surfaceHeight, 0, desc.bytesPerBlock);
            }
            fn_82837DF0(address + offset, self->format, copyWidth, copyHeight, pitch, phase);
            if (self->format & 0x100) {
                fn_82A98CB8(address, surfaceWidth, surfaceHeight, 0, address, pitch, 0, desc.bytesPerBlock);
            }
            fn_8263C620(self->textures[index], 0);
            phase++;
            if (phase > 8) {
                phase = 0;
            }
        }
    }
}
