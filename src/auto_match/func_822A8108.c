typedef struct Iface_822A8108 Iface_822A8108;

typedef struct Vtbl_822A8108 {
    char pad0[0x50];
    void *(*Open)(Iface_822A8108 *self, int *out); /* 0x50 */
    char pad54[0x9c - 0x54];
    void (*Release)(Iface_822A8108 *self, int handle); /* 0x9c */
} Vtbl_822A8108;

struct Iface_822A8108 {
    Vtbl_822A8108 *vt;
};

typedef struct Owner_822A8108 {
    char pad0[0x550];
    Iface_822A8108 *iface; /* 0x550 */
    char pad554[0x5cc - 0x554];
    void *stream; /* 0x5cc */
    void *reader; /* 0x5d0 */
    int handle;   /* 0x5d4 */
} Owner_822A8108;

extern void *fn_827F04B0(unsigned int size);
extern void *fn_82554260(void *mem, void *stream, int flag);
extern void fn_827F2DD0(void *stream, void *reader, float f, int a, int b);

void fn_822A8108(Owner_822A8108 *self)
{
    Iface_822A8108 *iface;
    void *mem;
    void *reader;

    if (self->stream != 0) {
        return;
    }
    iface = self->iface;
    if (iface == 0) {
        return;
    }
    if ((self->stream = iface->vt->Open(iface, &self->handle)) == 0) {
        return;
    }
    mem = fn_827F04B0(0x1a0);
    if (mem != 0) {
        reader = fn_82554260(mem, self->stream, 1);
    } else {
        reader = 0;
    }
    self->reader = reader;
    fn_827F2DD0(self->stream, reader, 0.0f, 0x12, 0);
    self->iface->vt->Release(self->iface, self->handle);
}
