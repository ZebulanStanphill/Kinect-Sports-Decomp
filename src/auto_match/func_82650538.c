typedef unsigned int Word;

typedef struct Device {
    unsigned char pad00[0x30];
    Word *cursor;
    Word pad34;
    Word *limit;
} Device;

typedef struct Texture {
    Word fields[13];
} Texture;

typedef struct Size {
    float x, y;
} Size;

typedef struct Image {
    unsigned char pad00[0x1c];
    Texture texture;
} Image;

typedef union Constants {
    float value[16];
    Word bits[16];
} Constants;

extern const unsigned char lbl_8218E8E8[];
extern void *memcpy(void *, const void *, Word);
extern void *memset(void *, int, Word);
extern void fn_8263BFD0(int, Word, Word, int, int, int, Word, int, int, int, int, Texture *, Word *, Word *);
extern void fn_82631C78(Device *, Word, Word, Word);
extern void fn_82630750(Device *, int, Texture *, Word);
extern void fn_826308A0(Device *, int, Texture *, Word);
extern Word *fn_82645110(Device *);
extern Word *fn_82643A48(Device *, Word);
extern int fn_8264F830(Device *, Word, const void *, Word);
extern void fn_8264FB08(Device *);
extern void fn_8264F908(Device *, Word, Texture *);

static __forceinline unsigned char LoadShader(Device *dev, Word type, const void *code, Word words)
{
    Word *cmd = fn_82643A48(dev, words + 3);
    if (!cmd)
        return 0;
    *++cmd = 0xc0002b00u | ((words + 1) << 16);
    *++cmd = type;
    *++cmd = words;
    memcpy(cmd + 1, code, words * 4);
    dev->cursor = cmd + words;
    return 1;
}

void fn_82650538(Device *dev, Word offset, const Word *pages, Word count, Word lastSize, Image *image,
                 const Size *size, const Size *origin, const Size *block, Word stride)
{
    Constants params;

    struct {
        float data[24];
        unsigned __int64 pad[4];
    } coeffs;

    Texture tex;
    Word *cmd;
    Word i, remaining, first;
    float nx, ny, w, h, scale, step;
    memset(&tex, 0, sizeof(tex));
    {
        Word mipSize, baseSize;
        fn_8263BFD0(3, 0x800, 4, 1, 1, 0, 0x800004a, 2, 0, 0, 0, &tex, &baseSize, &mipSize);
    }
    tex.fields[8] = (*pages & 0xfffff000) | (tex.fields[8] & 0xfff);
    tex.fields[12] &= 0xfff;
    fn_82631C78(dev, 0, 0x70, 0x10);
    fn_82630750(dev, 0, &tex, 0);
    cmd = dev->cursor;
    if (cmd > dev->limit)
        cmd = fn_82645110(dev);
    *++cmd = 0xc0003b00u;
    *++cmd = 0x300;
    dev->cursor = cmd;
    /* The shader data precedes the floating-point constants in the same read-only pool. */
    if (LoadShader(dev, 0, (const void *)((Word)lbl_8218E8E8 - 0x1630), 0x132)) {
        fn_8264F830(dev, 0xf4, (const void *)((Word)lbl_8218E8E8 - 0x16f0), 12);
    }
    LoadShader(dev, 1, (const void *)((Word)lbl_8218E8E8 - 0x31c4), 9);
    cmd = dev->cursor;
    if (cmd > dev->limit)
        cmd = fn_82645110(dev);
    *++cmd = 0x12180;
    *++cmd = 0x1700000f;
    *++cmd = 0;
    dev->cursor = cmd;
    fn_8264FB08(dev);
    fn_8264F908(dev, 0, &image->texture);
    cmd = dev->cursor;
    if (cmd > dev->limit)
        cmd = fn_82645110(dev);
    nx = size->x / block->x - 1.0f;
    ny = size->y / block->y - 1.0f;
    w = block->x * 4.0f;
    h = block->y * 4.0f;
    scale = size->x / w;
    step = (float)stride;
    params.value[9] = origin->y;
    params.value[8] = origin->x;
    params.value[13] = block->y;
    params.value[12] = block->x;
    *++cmd = 0x25000;
    *++cmd = 0;
    *++cmd = 0;
    *++cmd = 0;
    dev->cursor = cmd;

    params.value[0] = 0;
    params.bits[1] = params.bits[2] = params.bits[3] = 0;
    params.value[4] = 0;
    params.value[5] = 0;
    params.value[6] = 0;
    params.value[7] = 0;
    params.value[10] = 16.0f;
    params.value[11] = 0.0625f;
    params.value[14] = nx;
    params.value[15] = ny;
    coeffs.data[0] = 4.0f;
    coeffs.data[1] = 4.0f;
    coeffs.data[2] = 0.25f;
    coeffs.data[3] = 0.25f;
    coeffs.data[4] = w;
    coeffs.data[5] = h;
    coeffs.data[6] = scale;
    coeffs.data[7] = 1.0f / scale;
    coeffs.data[8] = step;
    coeffs.data[9] = 1.0f / step;
    coeffs.data[10] = (1.0f / step) * 64.0f;
    coeffs.data[11] = step * 0.015625f;
    coeffs.data[12] = 0.033333335f;
    coeffs.data[13] = 0.055555556f;
    coeffs.data[14] = 0.022222223f;
    coeffs.data[15] = 0;
    coeffs.data[16] = 0.055555556f;
    coeffs.data[17] = -0.044444446f;
    coeffs.data[18] = -0.011111111f;
    coeffs.data[19] = 0.5f;
    coeffs.data[20] = -0.022222223f;
    coeffs.data[21] = -0.033333335f;
    coeffs.data[22] = 0.055555556f;
    coeffs.data[23] = 0.5f;
    memset(coeffs.pad, 0, 32);
    remaining = (Word)(nx + 1.0f) * (Word)(ny + 1.0f);
    fn_8264F830(dev, 4, &coeffs, 8);
    first = 0;
    for (i = 0; i < count; ++i, ++pages) {
        Word addr = *pages + offset;
        Word end = (i + 1 == count) ? lastSize : 0x4000;
        Word bytes = (end - addr) + *pages;
        Word batch = ((bytes + 255) >> 8) * 42;
        Word physical;
        if (remaining < batch)
            batch = remaining;
        physical = (addr & 0x1ffffffc) + (((addr >> 20) + 0x200) & 0x1000);
        params.bits[0] = (physical >> 2) | 0x40000000;
        params.bits[1] = 0x4b000000;
        params.bits[2] = (params.bits[2] & 0xc0f8) | 0x4b000a01;
        params.bits[3] = (((bytes >> 1) - 1) & 0x7fffff) | 0x4b000000;
        params.value[4] = (float)first;
        fn_8264F830(dev, 0, &params, 4);
        cmd = dev->cursor;
        if (cmd > dev->limit)
            cmd = fn_82645110(dev);
        *++cmd = 0xc0003600;
        *++cmd = (batch * stride << 16) | 0x81;
        dev->cursor = cmd;
        remaining -= batch;
        first += batch;
        offset = 0;
    }
    fn_826308A0(dev, 0, &tex, 0);
    fn_82631C78(dev, 0, 0x40, 0x40);
}
