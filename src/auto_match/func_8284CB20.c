/* Converts the six faces of every mip level of the cube texture in place (state 2 of
   the loader), locking each face around the optional endian swap and fn_82837DF0. */
typedef struct Format_8284CB20 {
    unsigned int type;          /* 0x00 */
    unsigned int blockWidth;    /* 0x04 */
    unsigned int blockHeight;   /* 0x08 */
    unsigned int bytesPerBlock; /* 0x0c */
} Format_8284CB20;

typedef struct SurfaceDesc_8284CB20 {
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
} SurfaceDesc_8284CB20;

typedef struct Texture_8284CB20 {
    char pad00[0x20];
    unsigned int baseAddress; /* 0x20 */
    char pad24[0x8];
    unsigned int levelInfo; /* 0x2c: bits 6-9 = last mip level */
} Texture_8284CB20;

typedef struct Loader_8284CB20 {
    char pad00[0x18];
    unsigned int format; /* 0x18: bit 8 = needs endian swap */
    char pad1C[0x8];
    unsigned short width;  /* 0x24 */
    unsigned short height; /* 0x26 */
    char pad28[0xc];
    Texture_8284CB20 *texture; /* 0x34 */
} Loader_8284CB20;

typedef struct LockedRect_8284CB20 {
    int pitch;
    void *bits;
} LockedRect_8284CB20;

extern const int lbl_83157388[6]; /* cube face of each face slot */

extern void fn_8263C700(Texture_8284CB20 *texture, int face, int level, LockedRect_8284CB20 *locked,
                        void *rect, unsigned int flags);
extern void fn_8263C620(Texture_8284CB20 *texture, int face, int level);
extern int fn_82A94AA8(unsigned int width, unsigned int height, int border);
extern void fn_82A94798(Texture_8284CB20 *texture, int level, SurfaceDesc_8284CB20 *desc);
extern void fn_82A947A0(Texture_8284CB20 *texture, SurfaceDesc_8284CB20 *desc);
extern void fn_8284C5C8(unsigned int format, Format_8284CB20 *info);
extern void fn_8284C428(unsigned int width, unsigned int height, int level, unsigned int *levelWidth,
                        unsigned int *levelHeight);
extern int fn_82A94F60(unsigned int width, unsigned int height, int depth, int level, unsigned int format,
                       unsigned int packed, int flags);
extern int fn_8284C6E0(unsigned int width, unsigned int height, Format_8284CB20 *info, int level);
extern unsigned int fn_8284C528(unsigned int width, Format_8284CB20 *info, int level);
extern int fn_8284C628(unsigned int width, unsigned int height, Format_8284CB20 *info, int levels);
extern void fn_82A98F18(unsigned int dst, unsigned int dstPitch, int point, unsigned int src,
                        unsigned int width, unsigned int height, int flags, unsigned int bytesPerBlock);
extern void fn_82A98CB8(unsigned int dst, unsigned int width, unsigned int height, int point,
                        unsigned int src, unsigned int srcPitch, int flags, unsigned int bytesPerBlock);
extern void fn_82837DF0(unsigned int dst, unsigned int format, unsigned int widthInBlocks,
                        unsigned int heightInBlocks, unsigned int pitch, int phase);

void fn_8284CB20(Loader_8284CB20 *self, int mode)
{
    unsigned int levelWidth = 0;
    int offset = 0;
    unsigned int levelHeight = 0;
    int levels;
    unsigned int levelOffset = 0;
    int phase = 0;
    int tailLevel;
    int level;
    int face;
    unsigned int address;
    unsigned int pitch;
    unsigned int surfaceWidth;
    unsigned int surfaceHeight;
    unsigned int copyWidth;
    unsigned int copyHeight;
    unsigned int blockWidth;
    unsigned int blockHeight;
    unsigned int blocksWide;
    Format_8284CB20 info;
    LockedRect_8284CB20 locked;
    SurfaceDesc_8284CB20 desc;
    SurfaceDesc_8284CB20 tail;

    levels = 0;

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
            for (face = 0; face < 6; face++) {
                fn_8284C428(desc.width, desc.height, level, &levelWidth, &levelHeight);
                if (self->texture->levelInfo & 0x3c0) {
                    offset = fn_82A94F60(self->width, self->height, 1, level, self->format & 0x3f,
                                         (self->format >> 8) & 1, 0);
                }
                if (level >= tailLevel) {
                    address = fn_8284C6E0(desc.width, desc.height, &info, tailLevel) * face;
                    fn_8263C700(self->texture, lbl_83157388[face], tailLevel, &locked, 0, 0);
                    copyWidth = ((levelWidth + blockWidth - 1) & ~(blockWidth - 1)) / blockWidth;
                    copyHeight = ((levelHeight + blockHeight - 1) & ~(blockHeight - 1)) / blockHeight;
                    surfaceWidth = tail.widthInBlocks;
                    surfaceHeight = tail.heightInBlocks;
                    pitch = tail.rowPitch;
                } else {
                    address = fn_8284C6E0(desc.width, desc.height, &info, level) * face;
                    fn_8263C700(self->texture, lbl_83157388[face], level, &locked, 0, 0);
                    pitch = fn_8284C528(desc.width, &info, level);
                    blocksWide = pitch / desc.bytesPerBlock;
                    copyWidth = blocksWide;
                    surfaceWidth = blocksWide;
                    copyHeight = ((levelHeight + blockHeight - 1) & ~(blockHeight - 1)) / blockHeight;
                    surfaceHeight = copyHeight;
                }
                address = (self->texture->baseAddress & ~0xfff) + levelOffset + address;
                if (self->format & 0x100) {
                    fn_82A98F18(address, pitch, 0, address, surfaceWidth, surfaceHeight, 0,
                                desc.bytesPerBlock);
                }
                fn_82837DF0(address + offset, self->format, copyWidth, copyHeight, pitch, phase);
                if (self->format & 0x100) {
                    fn_82A98CB8(address, surfaceWidth, surfaceHeight, 0, address, pitch, 0,
                                desc.bytesPerBlock);
                }
                fn_8263C620(self->texture, lbl_83157388[face], level < tailLevel ? level : tailLevel);
            }
            if (level < tailLevel) {
                levelOffset = fn_8284C628(desc.width, desc.height, &info, level + 1) * 6;
            }
            phase++;
            if (phase > 8) {
                phase = 0;
            }
        } while (++level < levels);
    }
}
