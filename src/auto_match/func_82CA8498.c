typedef struct Plane_82CA8498 {
    int columns, chromaColumns, rows, chromaRows, width, height, reserved;
    int lumaStride, chromaStride, byteSize, offsetX, offsetY, pitch, flags;
    int borderLeft, borderTop, borderRight, borderBottom, marginLeft, marginTop, marginBottom;
} Plane_82CA8498;

typedef struct Decoder_82CA8498 {
    char pad[0x88];
    int offsetX, offsetY, pitch, flags, byteSize, width, height;
    int columns, chromaColumns, rows, chromaRows;
    int lumaColumns, lumaStride, lumaRows;
    int lumaChromaColumns, chromaStride, lumaChromaRows;
    int borderFlags, borderLeft, borderTop, borderRight, borderBottom;
    int marginLeft, marginTop, marginBottom;
    char padEC[0xecc - 0xec];
    unsigned int base;
    char padED0[0x14];
    unsigned int margin;
    char padEE8[0x3a30 - 0xee8];
    Plane_82CA8498 planes[(0x5118 - 0x3a30) / 0x54];
    char gap[(0x5118 - 0x3a30) % 0x54];
    int subsample;
} Decoder_82CA8498;

void fn_82CA8498(Decoder_82CA8498 *self, int planeIndex)
{
    Plane_82CA8498 *plane = &self->planes[planeIndex];
    int halfWidth, halfHeight;
    int columns, rows, chromaColumns, chromaRows;

    rows = plane->rows;
    columns = plane->columns;
    self->lumaColumns = columns;
    self->lumaRows = rows;
    chromaColumns = plane->chromaColumns;
    self->lumaChromaColumns = chromaColumns;
    chromaRows = plane->chromaRows;
    self->lumaChromaRows = chromaRows;
    self->columns = self->lumaColumns;
    self->rows = rows;
    self->chromaColumns = self->lumaChromaColumns;
    self->chromaRows = self->lumaChromaRows;
    self->width = plane->width;
    self->height = plane->height;
    if (self->subsample != 0) {
        halfWidth = (self->width + 1) >> 1;
        halfHeight = (self->height + 1) >> 1;
        self->chromaColumns = halfWidth;
        self->chromaRows = halfHeight;
        self->columns = ((self->width + 1) >> 1) * 2;
        self->rows = ((self->height + 1) >> 1) * 2;
    }
    self->lumaStride = plane->reserved;
    self->chromaStride = plane->lumaStride;
    self->byteSize = plane->chromaStride;
    self->offsetX = plane->byteSize;
    self->offsetY = plane->offsetX;
    self->pitch = plane->offsetY;
    self->flags = plane->pitch;
    self->borderFlags = plane->flags;
    self->borderLeft = plane->borderLeft;
    self->borderTop = plane->borderTop;
    self->borderRight = plane->borderRight;
    self->borderBottom = plane->borderBottom;
    self->marginLeft = plane->marginLeft;
    self->marginTop = plane->marginTop;
    self->marginBottom = plane->marginBottom;
    if (self->base != 0) {
        self->margin = self->borderBottom + self->base;
        return;
    }
    self->margin = 0;
}
