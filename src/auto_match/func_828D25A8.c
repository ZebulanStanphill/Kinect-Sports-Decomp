/* A constructor: base constructor, both vtables, an empty std::string member, then fields copied
 * from the source object. The 0x24-byte block is a byte struct, so its copy is a memcpy call. */
typedef struct Str_828D25A8 {
    char buf[16];
    unsigned int size;
    unsigned int res;
} Str_828D25A8;

typedef struct Block_828D25A8 {
    char bytes[0x24];
} Block_828D25A8;

typedef struct Source_828D25A8 {
    char pad0[0x10];
    int f10;
} Source_828D25A8;

typedef struct Obj_828D25A8 {
    void *vtable;
    char pad4[0x4c];
    void *vtable2;
    char pad54[0x2c];
    int f80;
    Block_828D25A8 block;
    int fa8;
    int fac;
    unsigned char fb0;
    int fb4;
    Str_828D25A8 name;
} Obj_828D25A8;

extern void *lbl_82025A10[];
extern void *lbl_82025A18[];
extern void fn_828BDDA0(Obj_828D25A8 *self);
extern Block_828D25A8 *fn_828AEBB8(Source_828D25A8 *src);
extern int fn_8240D928(Source_828D25A8 *src);
extern int fn_823AA970(Source_828D25A8 *src);
extern int fn_82A4AAA8(Source_828D25A8 *src);
extern Str_828D25A8 *fn_8289DB80(Source_828D25A8 *src);
extern void fn_82230218(Str_828D25A8 *self, const Str_828D25A8 *src, unsigned int pos, unsigned int count);

Obj_828D25A8 *fn_828D25A8(Obj_828D25A8 *self, int value, Source_828D25A8 *src)
{
    Str_828D25A8 *name;
    const Str_828D25A8 *source_name;

    fn_828BDDA0(self);
    self->f80 = value;
    self->vtable = lbl_82025A18;
    self->vtable2 = lbl_82025A10;
    name = &self->name;
    name->size = 0;
    name->res = 0xf;
    name->buf[0] = 0;
    self->block = *fn_828AEBB8(src);
    self->fa8 = fn_8240D928(src);
    self->fac = fn_823AA970(src);
    self->fb0 = fn_82A4AAA8(src) == 1;
    self->fb4 = src->f10;
    source_name = fn_8289DB80(src);
    fn_82230218(name, source_name, 0, 0xffffffff);
    return self;
}
