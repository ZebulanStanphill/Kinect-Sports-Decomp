typedef struct Tile_82645D88 {
    unsigned int x;
    unsigned int y;
} Tile_82645D88;

typedef union Format_82645D88 {
    unsigned int word;
    unsigned short half[2];
} Format_82645D88;

typedef struct Surface_82645D88 {
    char padding[0x10];
    unsigned __int64 flags;
    char padding18[0x10];
    unsigned __int64 textureFlags;
    char padding30[0x2850];
    Format_82645D88 format;
    char padding2884[0x23b];
    unsigned char tiled;
    char padding2ac0[0x43c];
    unsigned int textureType;
    char padding2f00[0x470];
    Tile_82645D88 tiles[15];
    unsigned int offsets[15];
    unsigned int pitch;
    unsigned int storagePitch;
} Surface_82645D88;

static __forceinline void SetFlag(unsigned __int64 *flags)
{
    *flags |= 0x100;
}

void fn_82645D88(Surface_82645D88 *self, int mode, unsigned int count, unsigned int width)
{
    unsigned char tiled = self->tiled | 0x20;
    unsigned int xBlock;
    unsigned int yBlock;
    unsigned int storageBlock;
    unsigned int format;
    unsigned int pitch;
    unsigned int tilesAcross;
    unsigned int i;

    self->tiled = tiled;
    if (mode)
        self->tiled = tiled | 0x10;
    format = self->format.half[0] & 3;
    if (!format) {
        yBlock = 16;
        xBlock = 32;
        storageBlock = 80;
    } else if (format == 1) {
        yBlock = 8;
        xBlock = 32;
        storageBlock = 80;
    } else {
        yBlock = 8;
        xBlock = 16;
        storageBlock = 40;
    }
    pitch = (xBlock + width - 1) & ~(xBlock - 1);
    tilesAcross = pitch / xBlock;
    for (i = 0; i < count; ++i)
        self->offsets[i] = self->tiles[i].y / yBlock * tilesAcross + self->tiles[i].x / xBlock;

    self->pitch = pitch;
    self->format.word = (self->format.word & 0x3ffff) | (pitch << 18);
    SetFlag(&self->flags);
    self->storagePitch = (storageBlock + width - 1) / storageBlock * storageBlock;
    self->textureFlags = !(self->tiled & 0x20) && (self->textureType & 0xe0000) == 0x40000
                             ? self->textureFlags & ~0x100ULL
                             : self->textureFlags | 0x100;
}
