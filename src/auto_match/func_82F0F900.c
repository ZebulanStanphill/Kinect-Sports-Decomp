typedef struct Decoder_82F0F900 {
    char pad0[0x564];
    int width; /* 0x564 */
    int height; /* 0x568 */
    char pad56c[0x8];
    int offsetX; /* 0x574 */
    int offsetY; /* 0x578 */
    char pad57c[0x4518];
    int baseX; /* 0x4a94 */
    int baseY; /* 0x4a98 */
    int baseUV; /* 0x4a9c */
    char pad4aa0[0x438];
    int posX; /* 0x4ed8 */
    int posY; /* 0x4edc */
    int posUV; /* 0x4ee0 */
    char pad4ee4[0x1e70];
    int reinit; /* 0x6d54 */
    char pad6d58[0x8c];
    int scale; /* 0x6de4 */
    char pad6de8[0xd50];
    int scaled; /* 0x7b38 */
} Decoder_82F0F900;

extern void fn_82E854B8(Decoder_82F0F900 *self, int flag);

void fn_82F0F900(Decoder_82F0F900 *self)
{
    int baseY = self->baseY;

    if (self->scaled != 0) {
        int x = (self->width >> 1) * self->scale - self->offsetX;
        int y = (self->height >> 1) * self->scale - self->offsetY;

        self->posY = baseY + y;
        self->posX = x + self->baseX;
        self->posUV = self->baseUV + y;
        return;
    }
    self->posY = baseY - self->offsetY;
    self->posX = self->baseX - self->offsetX;
    self->posUV = self->baseUV - self->offsetY;
    if (self->reinit != 0) {
        fn_82E854B8(self, 1);
    }
}
