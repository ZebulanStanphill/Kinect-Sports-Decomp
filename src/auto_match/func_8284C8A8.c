/* Converts every mip level of the loaded texture data in place, locking each level of the
   texture around the optional endian swap and the conversion in fn_82837DF0. */
typedef struct Format_8284C8A8 {
    unsigned int type;          /* 0x00 */
    unsigned int blockWidth;    /* 0x04 */
    unsigned int blockHeight;   /* 0x08 */
    unsigned int bytesPerBlock; /* 0x0c */
} Format_8284C8A8;

typedef struct SurfaceDesc_8284C8A8 {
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
} SurfaceDesc_8284C8A8;

typedef struct Texture_8284C8A8 {
    char pad00[0x20];
    unsigned int baseAddress; /* 0x20 */
    char pad24[0x8];
    unsigned int levelInfo; /* 0x2c: bits 6-9 = last mip level */
} Texture_8284C8A8;

typedef struct Loader_8284C8A8 {
    char pad00[0x18];
    unsigned int format; /* 0x18: bit 8 = needs endian swap */
    char pad1C[0x8];
    unsigned short width;  /* 0x24 */
    unsigned short height; /* 0x26 */
    unsigned int data;     /* 0x28 */
    char pad2C[0x8];
    Texture_8284C8A8 *texture; /* 0x34 */
} Loader_8284C8A8;

typedef struct LockedRect_8284C8A8 {
    int pitch;
    void *bits;
} LockedRect_8284C8A8;

extern void fn_8263C7D8(Texture_8284C8A8 *texture, int level, LockedRect_8284C8A8 *locked, void *rect,
                        unsigned int flags);
extern void fn_8263C620(Texture_8284C8A8 *texture, int level);
extern int fn_82A94AA8(unsigned int width, unsigned int height, int border);
extern void fn_82A94798(Texture_8284C8A8 *texture, int level, SurfaceDesc_8284C8A8 *desc);
extern void fn_82A947A0(Texture_8284C8A8 *texture, SurfaceDesc_8284C8A8 *desc);
extern void fn_8284C5C8(unsigned int format, Format_8284C8A8 *info);
extern void fn_8284C428(unsigned int width, unsigned int height, int level, unsigned int *levelWidth,
                        unsigned int *levelHeight);
extern int fn_82A94F60(unsigned int width, unsigned int height, int depth, int level, unsigned int format,
                       unsigned int packed, int flags);
extern int fn_8284C6E0(unsigned int width, unsigned int height, Format_8284C8A8 *info, int level);
extern unsigned int fn_8284C528(unsigned int width, Format_8284C8A8 *info, int level);
extern int fn_8284C628(unsigned int width, unsigned int height, Format_8284C8A8 *info, int levels);
extern void fn_82A98F18(unsigned int dst, unsigned int dstPitch, int point, unsigned int src,
                        unsigned int width, unsigned int height, int flags, unsigned int bytesPerBlock);
extern void fn_82A98CB8(unsigned int dst, unsigned int width, unsigned int height, int point,
                        unsigned int src, unsigned int srcPitch, int flags, unsigned int bytesPerBlock);
extern void fn_82837DF0(unsigned int dst, unsigned int format, unsigned int widthInBlocks,
                        unsigned int heightInBlocks, unsigned int pitch, int phase);

void fn_8284C8A8(Loader_8284C8A8 *self, int mode)
{
    unsigned int levelWidth = 0;
    int offset = 0;
    unsigned int levelHeight = 0;
    int levels = 0;
    int phase = 0;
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
    unsigned int blockWidth;
    unsigned int blockHeight;
    Format_8284C8A8 info;
    SurfaceDesc_8284C8A8 desc;
    LockedRect_8284C8A8 locked;
    SurfaceDesc_8284C8A8 tail;

    if (mode == 1) {
        levels = 1;
    } else if (mode == 2) {
        levels = ((self->texture->levelInfo >> 6) & 0xf) + 1;
    }
    tailLevel = fn_82A94AA8(self->width, self->height, 0);
    fn_82A94798(self->texture, 0, &desc);
    fn_82A947A0(self->texture, &tail);
    fn_8284C5C8(self->format, &info);
    level = 0;
    if (level < levels) {
        blockHeight = info.blockHeight;
        blockWidth = info.blockWidth;
        do {
            fn_8284C428(desc.width, desc.height, level, &levelWidth, &levelHeight);
            fn_8263C7D8(self->texture, level, &locked, 0, 0);
            if (self->texture->levelInfo & 0x3c0) {
                unsigned int tiled;
                unsigned int format;
                tiled = (self->format >> 8) & 1;
                format = self->format & 0x3f;
                offset = fn_82A94F60(self->width, self->height, 1, level, format, tiled, 0);
            }
            if (level >= tailLevel) {
                address = fn_8284C628(desc.width, desc.height, &info, tailLevel);
                surfaceWidth = tail.widthInBlocks;
                surfaceHeight = tail.heightInBlocks;
                pitch = tail.rowPitch;
                copyWidth = ((levelWidth + blockWidth - 1) & ~(blockWidth - 1)) / blockWidth;
                copyHeight = ((levelHeight + blockHeight - 1) & ~(blockHeight - 1)) / blockHeight;
            } else {
                address = fn_8284C628(desc.width, desc.height, &info, level);
                pitch = fn_8284C528(desc.width, &info, level);
                blocksWide = pitch / desc.bytesPerBlock;
                blocksHigh = ((levelHeight + blockHeight - 1) & ~(blockHeight - 1)) / blockHeight;
                copyHeight = blocksHigh;
                copyWidth = blocksWide;
                surfaceWidth = blocksWide;
                surfaceHeight = blocksHigh;
            }
            if (self->format & 0x100) {
                fn_82A98F18(self->data + address, pitch, 0, self->data + address, surfaceWidth, surfaceHeight,
                            0, desc.bytesPerBlock);
            }
            fn_82837DF0(self->data + address + offset, self->format, copyWidth, copyHeight, pitch, phase);
            phase++;
            if (phase > 8) {
                phase = 0;
            }
            if (self->format & 0x100) {
                fn_82A98CB8(self->data + address, surfaceWidth, surfaceHeight, 0, self->data + address, pitch,
                            0, desc.bytesPerBlock);
            }
            fn_8263C620(self->texture, level);
        } while (++level < levels);
    }
}
