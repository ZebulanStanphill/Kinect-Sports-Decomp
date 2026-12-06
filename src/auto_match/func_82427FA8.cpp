#include <vector>

struct Element_82424930 {
    int data[124];
};

struct Desc_82427FA8 {
    int width;      /* 0x00 */
    int height;     /* 0x04 */
    int format;     /* 0x08 */
    float scale;    /* 0x0c */
    int mode;       /* 0x10 */
    float bias;     /* 0x14 */
    int filter;     /* 0x18 */
    int access;     /* 0x1c */
    void *resource; /* 0x20 */
    int usage;      /* 0x24 */
    int pool;       /* 0x28 */
};

struct Texture_82427FA8 {
    Texture_82427FA8(Desc_82427FA8 *desc, int owner, int context);
    virtual ~Texture_82427FA8();

    int owner;                            /* 0x04 */
    int context;                          /* 0x08 */
    std::vector<Element_82424930> levels; /* 0x0c */
    float width;                          /* 0x1c */
    float height;                         /* 0x20 */
    int format;                           /* 0x24 */
    int usage;                            /* 0x28 */
    int pool;                             /* 0x2c */
    int readable;                         /* 0x30 */
    int writable;                         /* 0x34 */
    float u;                              /* 0x38 */
    float v;                              /* 0x3c */
    float scale;                          /* 0x40 */
    int mode;                             /* 0x44 */
    float bias;                           /* 0x48 */
    int minFilter;                        /* 0x4c */
    int magFilter;                        /* 0x50 */
};

extern "C" {
extern char *fn_8251F720(void **resource, int flags);
extern unsigned int fn_8251FBA8(char *data);
extern void fn_8251FA58(char *data);
extern void fn_82422F08(Texture_82427FA8 *self, char *source, Element_82424930 *out);
extern void fn_82422A88(Texture_82427FA8 *self, Element_82424930 *out);
}

Texture_82427FA8::Texture_82427FA8(Desc_82427FA8 *desc, int owner, int context)
    : owner(owner), context(context)
{
    Element_82424930 element;
    char *data;
    char *source;
    unsigned int i;
    int filter;

    u = 0.0f;
    v = 0.0f;
    if (desc->resource != 0) {
        data = fn_8251F720(&desc->resource, 0);
        i = 0;
        if (fn_8251FBA8(data) / 0x6b4 != 0) {
            source = data;
            do {
                fn_82422F08(this, source, &element);
                levels.push_back(element);
                i++;
                source += 0x6b4;
            } while (i < fn_8251FBA8(data) / 0x6b4);
        }
        fn_8251FA58(data);
    } else {
        fn_82422A88(this, &element);
        levels.push_back(element);
    }
    width = (float)desc->width;
    height = (float)desc->height;
    format = desc->format;
    usage = desc->usage;
    pool = desc->pool;
    readable = desc->access == 0 || desc->access == 2;
    writable = desc->access == 1 || desc->access == 2;
    scale = desc->scale;
    mode = desc->mode;
    bias = desc->bias;
    filter = desc->filter;
    minFilter = filter;
    magFilter = filter;
}
