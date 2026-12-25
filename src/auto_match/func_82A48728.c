typedef struct Surface_82A48728 {
    int x0;
    unsigned int offset;   /* 0x04 */
    unsigned int *texture; /* 0x08 */
    unsigned int format;   /* 0x0c */
    unsigned int x10;
    int x14;
    int x18;
    unsigned int x1c;
    int x20;
} Surface_82A48728;

typedef struct SurfaceList_82A48728 {
    Surface_82A48728 *first;
} SurfaceList_82A48728;

typedef struct Obj_82A48728 {
    char pad0[0x8c];
    char state[0x1c0 - 0x8c]; /* 0x8c */
    unsigned int count;       /* 0x1c0 */
    char pad1c4[0x1d4 - 0x1c4];
    int x1d4;    /* 0x1d4 */
    void *slots; /* 0x1d8 */
    int x1dc;    /* 0x1dc */
    char pad1e0[0x20c - 0x1e0];
    SurfaceList_82A48728 *surfaces; /* 0x20c */
} Obj_82A48728;

extern int fn_82A45CD8(void *slots, unsigned int index, unsigned int *texture, unsigned int offset);
extern unsigned int fn_82A474B0(unsigned int *texture, unsigned int offset, unsigned int index,
                                unsigned int format);
extern int fn_82A45958(void *slots, unsigned int index, unsigned int address, unsigned int mode);
extern void fn_82A47FC0(Obj_82A48728 *self);
extern void fn_82A48100(Obj_82A48728 *self);
extern void fn_82A43318(void *state, int a, int b);

static __forceinline Surface_82A48728 *First_82A48728(SurfaceList_82A48728 *list)
{
    if (list != 0) {
        return list->first;
    }
    return 0;
}

static __forceinline void Lookup_82A48728(Surface_82A48728 *surface, unsigned int index,
                                          unsigned int *outAddress, unsigned int *outMode)
{
    unsigned int format = surface->format;
    unsigned int address = fn_82A474B0(surface->texture, surface->offset, index, format >> 9);

    if (address != 0) {
        *outAddress = address;
        *outMode = (format >> 7) & 3;
    }
}

void fn_82A48728(Obj_82A48728 *self)
{
    Surface_82A48728 *surface = First_82A48728(self->surfaces);
    unsigned int i;
    unsigned int address;
    unsigned int mode;

    if (surface == 0) {
        return;
    }
    for (i = 0; i < self->count; i++) {
        fn_82A45CD8(self->slots, i, surface->texture, surface->offset);
        Lookup_82A48728(surface, i, &address, &mode);
        fn_82A45958(self->slots, i, address, mode);
    }
    fn_82A47FC0(self);
    if (surface->x10 != 0 && surface->x1c == 0) {
        fn_82A48100(self);
        self->x1d4 = 1;
    }
    fn_82A43318(self->state, surface->x20, surface->x0);
    self->x1dc = 1;
}
