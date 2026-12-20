typedef struct Fields_828B57E8 {
    unsigned short mode, id, value;
    unsigned char pad, valid;
} Fields_828B57E8;

typedef struct Entry_828B57E8 {
    char pad[0x20];
    unsigned short width;
} Entry_828B57E8;

extern void *fn_828A12E8(void *);
extern unsigned int fn_8288B4C0(void *, void *);
extern Entry_828B57E8 *fn_8288DD10(void *, unsigned short);
extern int fn_828E9DA8(void *);
extern int fn_828E9D90(void *);
extern unsigned int fn_828E9FF8(void *, int);

static __forceinline unsigned int read_828B57E8(void *stream, int width)
{
    if (width <= fn_828E9DA8(stream) - fn_828E9D90(stream))
        return fn_828E9FF8(stream, width);
    return 0;
}

void fn_828B57E8(Fields_828B57E8 *self, void *owner, void *stream)
{
    unsigned int mode;
    unsigned short id;
    Entry_828B57E8 *entry;
    id = (unsigned short)fn_8288B4C0(fn_828A12E8(owner), stream);
    self->id = id;
    if (id == 0x8000) {
        self->valid = 0;
        self->mode = 0x8000;
        self->value = 0x8000;
        self->id = 0x8000;
        return;
    }
    self->valid = 1;
    mode = read_828B57E8(stream, 2);
    id = self->id;
    self->mode = (unsigned short)mode;
    entry = fn_8288DD10(fn_828A12E8(owner), id);
    self->value = (unsigned short)read_828B57E8(stream, entry->width);
}
