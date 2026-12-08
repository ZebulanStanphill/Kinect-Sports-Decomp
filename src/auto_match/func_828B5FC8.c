typedef struct Entry_828B5FC8 {
    unsigned short id;
    unsigned short value;
} Entry_828B5FC8;

typedef struct Vec_828B5FC8 {
    Entry_828B5FC8 *first;
    Entry_828B5FC8 *last;
    Entry_828B5FC8 *end;
} Vec_828B5FC8;

typedef struct Obj_828B5FC8 {
    int pad0;
    Vec_828B5FC8 vec;
    int pad10;
    unsigned short f14;
} Obj_828B5FC8;

typedef struct Info_828B5FC8 {
    char pad[0x20];
    unsigned short bits;
} Info_828B5FC8;

extern int fn_8288B4C0(void *a, void *reader);
extern Info_828B5FC8 *fn_8288DD10(void *a, unsigned short id);
extern void *fn_828A12E8(void *p);
extern void fn_828B5ED8(Vec_828B5FC8 *v, Entry_828B5FC8 *e);
extern int fn_828E9D90(void *reader);
extern int fn_828E9DA8(void *reader);
extern unsigned int fn_828E9FF8(void *reader, int n);

static __forceinline unsigned int ReadBits_828B5FC8(void *reader, int n)
{
    if (n <= fn_828E9DA8(reader) - fn_828E9D90(reader))
        return fn_828E9FF8(reader, n);
    return 0;
}

void fn_828B5FC8(Obj_828B5FC8 *self, void *ctx, void *reader)
{
    unsigned short id;
    Entry_828B5FC8 entry;
    Info_828B5FC8 *info;

    self->f14 = (unsigned short)ReadBits_828B5FC8(reader, 2);
    id = 0xffff;
    while (ReadBits_828B5FC8(reader, 1) != 0) {
        id = entry.id = self->vec.last - self->vec.first == 0
                       ? (unsigned short)fn_8288B4C0(fn_828A12E8(ctx), reader)
                       : ReadBits_828B5FC8(reader, 1) != 0 ? (unsigned short)fn_8288B4C0(fn_828A12E8(ctx), reader)
                                                           : id;
        info = fn_8288DD10(fn_828A12E8(ctx), id);
        entry.value = (unsigned short)ReadBits_828B5FC8(reader, info->bits);
        fn_828B5ED8(&self->vec, &entry);
    }
}
