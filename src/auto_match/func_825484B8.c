typedef struct ColorBlock_825484B8 {
    unsigned short first;
    unsigned short second;
    unsigned char selectors[4];
} ColorBlock_825484B8;

typedef struct TextureBlock_825484B8 {
    unsigned char alpha[8];
    ColorBlock_825484B8 color;
} TextureBlock_825484B8;

extern unsigned int fn_82547CF0(unsigned int x, unsigned int y, unsigned int width, unsigned int pitch);

unsigned int fn_825484B8(const TextureBlock_825484B8 *blocks, int width, int x, int y)
{
    unsigned char colors[4][3];
    int columns[4] = {0, 1, 2, 3};
    int rows[4] = {1, 0, 3, 2};
    int divisor = 3;
    const ColorBlock_825484B8 *block = &blocks[fn_82547CF0(x >> 2, y >> 2, width >> 2, 16)].color;
    unsigned short first = block->first;
    unsigned short second = block->second;
    unsigned int selector;

    colors[0][0] = (first >> 8) & 0xf8;
    colors[0][1] = (first >> 3) & 0xfc;
    colors[0][2] = (first & 31) << 3;
    colors[1][0] = (second >> 8) & 0xf8;
    colors[1][1] = (second >> 3) & 0xfc;
    colors[1][2] = (second & 31) << 3;

    if (first > second) {
        colors[2][0] = (colors[1][0] + 2 * colors[0][0] + 1) / divisor;
        colors[3][0] = (colors[0][0] + 2 * colors[1][0] + 1) / divisor;
        colors[2][1] = (colors[1][1] + 2 * colors[0][1] + 1) / divisor;
        colors[3][1] = (colors[0][1] + 2 * colors[1][1] + 1) / divisor;
        colors[2][2] = (colors[1][2] + 2 * colors[0][2] + 1) / divisor;
        colors[3][2] = (colors[0][2] + 2 * colors[1][2] + 1) / divisor;
    } else {
        colors[2][0] = (colors[0][0] + colors[1][0] + 1) >> 1;
        colors[2][1] = (colors[0][1] + colors[1][1] + 1) >> 1;
        colors[3][0] = 255;
        colors[3][1] = 255;
        colors[2][2] = (colors[0][2] + colors[1][2] + 1) >> 1;
        colors[3][2] = 255;
    }

    selector = (block->selectors[rows[y & 3]] >> (2 * columns[x & 3])) & 3;
    return ((0xffff0000u | (colors[selector][0] << 8) | colors[selector][1]) << 8) | colors[selector][2];
}
