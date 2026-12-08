/* Sets up predicated tiling for the given screen tiles: keeps a copy of the tiles, sizes the EDRAM
   render target and depth buffer for the largest tile and recreates the two resolve textures. */
#include <string.h>

typedef struct TileRect_828373B8 {
    int x1;
    int y1;
    int x2;
    int y2;
} TileRect_828373B8;

typedef struct Surface_828373B8 {
    char pad00[0x2c];
    unsigned int size;
} Surface_828373B8;

typedef struct SurfaceParams_828373B8 {
    unsigned int base;
    unsigned int hierZBase;
    int colorExpBias;
    int pad0c;
} SurfaceParams_828373B8;

typedef struct Tiling_828373B8 {
    TileRect_828373B8 tiles[9];
    int textureFormat;
    char pad94[0xdc - 0x94];
    unsigned int textureHeight;
    unsigned int textureWidth;
    int pade4;
    void *device; /* read through its own symbol, lbl_8320A898 */
    int tileCount;
    Surface_828373B8 *renderTarget;
    Surface_828373B8 *depthStencil;
    void *textures[2];
    int flags;
    int enabled;
    int frame;
} Tiling_828373B8;

extern Tiling_828373B8 lbl_8320A7B0;
extern void *lbl_8320A898;

extern unsigned int fn_8262FEC8(void *resource);
extern void fn_8263A1B0(void *device, int index, Surface_828373B8 *surface);
extern void fn_8263A508(void *device, Surface_828373B8 *surface);
extern Surface_828373B8 *fn_8263C910(unsigned int width, unsigned int height, int format,
                                     unsigned int multisample, SurfaceParams_828373B8 *params);
extern void *fn_8263C7F0(unsigned int width, unsigned int height, int levels, int usage, int format,
                         int textureFormat, int pool, int flags);

void fn_828373B8(TileRect_828373B8 *tiles, int count, int colorFormat, int depthFormat,
                 unsigned int multisample, int flags)
{
    Tiling_828373B8 *tiling = &lbl_8320A7B0;
    int i;
    int maxHeight;
    int maxWidth;
    unsigned int width;
    unsigned int height;
    SurfaceParams_828373B8 params;

    if (tiling->enabled == 0)
        return;
    fn_8263A1B0(lbl_8320A898, 0, 0);
    fn_8263A508(lbl_8320A898, 0);
    memcpy(tiling, tiles, count * sizeof(TileRect_828373B8));
    maxHeight = 0;
    tiling->tileCount = count;
    maxWidth = 0;
    for (i = 0; i < count; i++) {
        if (tiles[i].x2 - tiles[i].x1 > maxWidth)
            maxWidth = tiles[i].x2 - tiles[i].x1;
        if (tiles[i].y2 - tiles[i].y1 > maxHeight)
            maxHeight = tiles[i].y2 - tiles[i].y1;
    }
    switch (multisample) {
    case 0:
        maxWidth = (maxWidth + 79) & ~79;
        maxHeight = (maxHeight + 15) & ~15;
        break;
    case 1:
        maxHeight = (maxHeight + 7) & ~7;
        maxWidth = (maxWidth + 79) & ~79;
        break;
    case 2:
        maxWidth = (maxWidth + 39) & ~39;
        maxHeight = (maxHeight + 7) & ~7;
        break;
    }
    width = (maxWidth + 31) & ~31;
    height = (maxHeight + 31) & ~31;
    if (tiling->renderTarget != 0) {
        fn_8262FEC8(tiling->renderTarget);
        tiling->renderTarget = 0;
    }
    memset(&params, 0, sizeof(params));
    params.base = 0;
    tiling->renderTarget = fn_8263C910(width, height, colorFormat, multisample, &params);
    fn_8263A1B0(lbl_8320A898, 0, tiling->renderTarget);
    if (tiling->depthStencil != 0) {
        fn_8262FEC8(tiling->depthStencil);
        tiling->depthStencil = 0;
    }
    params.base = tiling->renderTarget->size / 0x1400;
    params.hierZBase = 0;
    tiling->depthStencil = fn_8263C910(width, height, depthFormat, multisample, &params);
    fn_8263A508(lbl_8320A898, tiling->depthStencil);
    for (i = 0; i < 2; i++) {
        if (tiling->textures[i] != 0) {
            fn_8262FEC8(tiling->textures[i]);
            tiling->textures[i] = 0;
        }
        tiling->textures[i] = fn_8263C7F0(tiling->textureWidth, tiling->textureHeight, 1, 1, 0,
                                          tiling->textureFormat, 0, 3);
    }
    tiling->flags = flags;
    tiling->frame = 0;
}
