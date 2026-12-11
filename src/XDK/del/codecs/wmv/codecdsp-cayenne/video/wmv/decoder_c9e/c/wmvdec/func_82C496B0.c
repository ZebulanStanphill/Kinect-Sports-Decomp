extern unsigned fn_82C555A8(void *, int, int);
extern unsigned fn_82C55808(void *, int, int);
extern unsigned fn_82C55A60(void *, int, int);
extern unsigned fn_82C55CC0(void *, int, int);
extern unsigned fn_82C55F20(void *, int, int);
extern void fn_82C44C58(void *);

typedef struct Cfg_82C496B0 {
    char pad0[0x10];
    int f10;
    int f14;
    char pad1[0x50];
    int f68;
    char pad2[0x88];
    unsigned short bpp;
} Cfg_82C496B0;

typedef struct Obj_82C496B0 {
    char pad0[0x7c];
    unsigned f7c;
    unsigned f80;
    int f84;
    unsigned f88;
    int f8c;
    int f90;
    int f94;
    unsigned f98;
    unsigned f9c;
    unsigned fa0, fa4, fa8, fac;
    char pad1[0x2c8 - 0xb0];
    int f2c8;
    char pad2[0x49b0 - 0x2cc];
    int f49b0;
    char pad3[0x56e8 - 0x49b4];
    int f56e8;
    char pad4[0x56f4 - 0x56ec];
    int f56f4;
    int f56f8;
} Obj_82C496B0;

int fn_82C496B0(Obj_82C496B0 *decoder, int allocator, Cfg_82C496B0 *config)
{
    unsigned r;
    int size, hr;
    unsigned int width, height;
    if (decoder->f2c8 != 0) {
        decoder->f7c = fn_82C555A8(decoder, allocator, 0xb330);
        if (decoder->f7c != 0) {
            width = (config->f10 + 1) & 0xfffffffe;
            height = (config->f14 + 1) & 0xfffffffe;
            decoder->f98 = width;
            decoder->f9c = height;
            if (config->f68 == 0 || config->bpp != 0xc) {
                decoder->f88 = width;
                decoder->f90 = height * width;
                decoder->f8c = (int)(width + 1) >> 1;
                decoder->f94 = (int)(height * width) >> 2;
                size = (int)(config->bpp * height * width + 7) >> 3;
            } else {
                unsigned int chromaPitch, lumaPitch, chromaHeight, chromaBytes, lumaBytes;
                chromaPitch = (((int)(width + 1) >> 1) + 0xff) & 0xffffff00u;
                chromaHeight = (int)(height + 1) >> 1;
                lumaPitch = (width + 0xff) & 0xffffff00u;
                decoder->f8c = chromaPitch;
                decoder->f88 = lumaPitch;
                chromaBytes = chromaHeight * chromaPitch + 0xfff;
                lumaBytes = lumaPitch * height + 0xfff;
                lumaBytes &= ~0xfffu;
                chromaBytes &= ~0xfffu;
                decoder->f94 = chromaBytes;
                decoder->f90 = lumaBytes;
                size = 2 * chromaBytes + lumaBytes;
            }
            decoder->f84 = decoder->f49b0;
            decoder->f80 = fn_82C55808(decoder, decoder->f49b0, size);
            if (decoder->f80 != 0) {
                decoder->fa0 = fn_82C55A60(decoder, allocator, 0x200);
                if (decoder->fa0 != 0) {
                    decoder->fa4 = fn_82C55F20(decoder, allocator, decoder->f56e8 + 8);
                    if (decoder->fa4 != 0) {
                        decoder->fa8 = fn_82C55F20(decoder, 0, decoder->f56f4 + 0x10);
                        if (decoder->fa8 != 0) {
                            decoder->fac = fn_82C55CC0(decoder, 0, (decoder->f56f8 + 3) * 4);
                            if (decoder->fac != 0)
                                goto done;
                        }
                    }
                }
            }
        }
        fn_82C44C58(decoder);
        hr = (int)0x80000001;
    } else {
    done:
        hr = 0;
    }
    return hr;
}
