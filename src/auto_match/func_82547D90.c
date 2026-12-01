typedef struct Texture_8263B758 Texture_8263B758;

typedef struct Desc_8263B758 {
    unsigned int format;
    unsigned int type;
    int usage;
    int pool;
    int multiSampleType;
    int multiSampleQuality;
    unsigned int width;
    unsigned int height;
} Desc_8263B758;

typedef struct TextureBinding_82547D90 {
    char name[0x18];
    unsigned int format;
    unsigned int type;
    unsigned int reserved;
    unsigned short width;
    unsigned short height;
    unsigned int resource;
    unsigned int data;
    unsigned char levels;
    Texture_8263B758 *texture;
} TextureBinding_82547D90;

typedef struct TextureEntry_82547D90 {
    char name[0x10];
    unsigned int reserved;
    TextureBinding_82547D90 *binding;
} TextureEntry_82547D90;

extern void *fn_82522D98(unsigned int size);
extern void *XMemSet(void *dest, int value, unsigned int count);
extern int fn_82F66368(char *dst, unsigned int size, const char *src, unsigned int count);
extern void fn_82A94FE8(Texture_8263B758 *texture, unsigned int *base, unsigned int *baseSize, int level,
                        unsigned int *mipSize, int baseAlignment, unsigned int *mip, int flags,
                        unsigned int *unused, unsigned int *mipPitch, int mipAlignment);
extern void fn_8263B758(Texture_8263B758 *texture, int level, Desc_8263B758 *desc);
extern const char lbl_821C4BF8[];
extern const char lbl_821C4554[];

TextureEntry_82547D90 *fn_82547D90(Texture_8263B758 *texture)
{
    Desc_8263B758 desc;
    TextureBinding_82547D90 *binding = fn_82522D98(0x34);
    TextureEntry_82547D90 *entry;
    int status;
    unsigned int levels;
    unsigned int width;
    unsigned int height;
    unsigned int format;

    XMemSet(binding, 0, 0x34);
    entry = fn_82522D98(sizeof(*entry));
    status = fn_82F66368(entry->name, sizeof(entry->name), lbl_821C4BF8, 9);
    entry->name[9] = 0;
    if (status != 0)
        entry->name[15] = 0;

    entry->binding = binding;
    entry->reserved = 0;
    fn_82A94FE8(texture, &binding->resource, 0, 0, 0, 0x1000, &binding->data, 0, 0, 0, 0x1000);
    fn_8263B758(texture, 0, &desc);
    status = fn_82F66368(binding->name, 8, lbl_821C4554, 7);
    binding->name[7] = 0;
    if (status != 0)
        binding->name[7] = 0;

    levels = (((unsigned int *)texture)[11] >> 6 & 15) + 1;
    width = desc.width;
    height = desc.height;
    format = desc.format;
    binding->texture = texture;
    binding->type = 2;
    binding->width = (unsigned short)width;
    binding->height = (unsigned short)height;
    binding->format = format;
    binding->levels = (unsigned char)levels;
    return entry;
}
