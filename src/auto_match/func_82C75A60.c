typedef struct Picture_82C75A60 {
    char pad00[0x32];
    unsigned short width;  /* 0x32 */
    unsigned short height; /* 0x34 */
} Picture_82C75A60;

typedef struct Block_82C75A60 {
    char pad00[0x10];
    unsigned short row;    /* 0x10 */
    unsigned short column; /* 0x12 */
} Block_82C75A60;

int fn_82C75A60(const Picture_82C75A60 *picture, int mode, int subBlock, int vector,
                const Block_82C75A60 *block)
{
    int y = vector >> 16;
    int height = picture->height;
    int x = (short)vector;
    int half = 0;
    int width = picture->width;
    int posX;
    int posY;
    int minimum;
    int mask;
    int maxX;
    int maxY;

    if (mode == 4) {
        x *= 2;
        y *= 2;
        half = 1;
    } else if (mode == 2) {
        half = 1;
    }
    posX = (block->column + (subBlock & 1)) * 32 + x;
    posY = (block->row + ((subBlock >> 1) & 1)) * 32 + y;
    minimum = (mode == 1 ? -15 - half : -7 - half) * 4 << half;
    mask = ~((mode * 2 - 1) * half);
    maxY = (height * 8 + half) * 4 - 4;
    maxX = (width * 8 + half) * 4 - 4;
    posX &= mask;
    posY &= mask;
    if (posX < minimum) {
        x += minimum - posX;
    } else if (posX > maxX) {
        x += maxX - posX;
    }
    if (posY < minimum) {
        y += minimum - posY;
    } else if (posY > maxY) {
        y += maxY - posY;
    }
    if (mode == 4) {
        x >>= 1;
        y >>= 1;
    }
    return (y << 16) | (x & 0xffff);
}
