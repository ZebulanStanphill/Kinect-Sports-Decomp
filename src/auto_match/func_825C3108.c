typedef struct Entry_825C3108 {
    char padding[0x20];
    float scale; /* 0x20 */
    char padding24[0x18];
    int value;          /* 0x3c */
    unsigned int flags; /* 0x40 */
    char padding44[8];
    void *resource; /* 0x4c */
} Entry_825C3108;

typedef struct Source_825C3108 {
    char padding[0x48];
    void *data;      /* 0x48 */
    unsigned int id; /* 0x4c */
    int count;       /* 0x50 */
} Source_825C3108;

typedef struct Options_825C3108 {
    unsigned int flags; /* 0x00 */
    char padding[0x28];
    float scale; /* 0x2c */
} Options_825C3108;

extern const float lbl_821CA45C[2];
extern void *fn_825932A8(void *context, unsigned short id);
extern Entry_825C3108 *fn_825A2AF8(void *context, void *list, void **data, int mode, int count);
extern void fn_825A2D10(void *context, Entry_825C3108 *entry);
extern void fn_8251E530(void *list, Entry_825C3108 *entry);

static __forceinline float GetScale(Options_825C3108 *options)
{
    if (options->flags & 0x40) {
        return options->scale;
    }
    return lbl_821CA45C[1];
}

int fn_825C3108(Source_825C3108 *source, Options_825C3108 *options, char *context)
{
    unsigned short id = (unsigned short)source->id;
    int count = source->count;
    void **data = &source->data;
    void *list = context + 0x230;
    void *resource;
    Entry_825C3108 *entry;
    unsigned int flags;
    if (source->data == 0) {
        return 0;
    }
    resource = fn_825932A8(context, id);
    if (resource == 0) {
        return 0;
    }
    entry = fn_825A2AF8(context, list, data, 1, count);
    if (entry == 0) {
        return 0;
    }
    if (options != 0) {
        unsigned int enabled = options->flags & 0x40;
        if (enabled != 0) {
            entry->scale = GetScale(options);
        }
    }
    entry->resource = resource;
    flags = entry->flags;
    if ((flags & 8) == 0 || (flags & 1) != 0 || (flags & 2) != 0) {
        return entry->value;
    }
    fn_825A2D10(context, entry);
    fn_8251E530(list, entry);
    return 0;
}
