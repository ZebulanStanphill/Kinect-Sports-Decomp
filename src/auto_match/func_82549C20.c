typedef struct Buffer_82549C20 {
    void *data;        /* 0x00 */
    unsigned int size; /* 0x04 */
    unsigned int f8;   /* 0x08 */
    unsigned int fc;   /* 0x0c */
    char pad10[8];
    unsigned int f18; /* 0x18 */
    unsigned int f1c; /* 0x1c */
} Buffer_82549C20;

typedef struct Surface_82549C20 {
    char pad0[0x4c];
    void *texture; /* 0x4c */
    void *view;    /* 0x50 */
} Surface_82549C20;

typedef struct Block_82549C20 {
    unsigned int f0;   /* 0x00 */
    unsigned int f4;   /* 0x04 */
    unsigned int addr; /* 0x08 */
    unsigned int fc;   /* 0x0c */
    unsigned int size; /* 0x10 */
    unsigned int f14;  /* 0x14 */
} Block_82549C20;

typedef struct Heap_82549C20 {
    char pad0[0x93c];
    void *pool; /* 0x93c */
} Heap_82549C20;

typedef struct HeapRef_82549C20 {
    int pad0;
    Heap_82549C20 *heap; /* 0x04 */
} HeapRef_82549C20;

typedef struct Globals_82549C20 {
    char pad0[0xec];
    HeapRef_82549C20 *heapRef; /* 0xec */
} Globals_82549C20;

typedef struct Object_82549C20 Object_82549C20;

typedef struct ObjectVtbl_82549C20 {
    void (*Release)(Object_82549C20 *self);
} ObjectVtbl_82549C20;

struct Object_82549C20 {
    ObjectVtbl_82549C20 *vt;
};

typedef struct Owned_82549C20 Owned_82549C20;

typedef struct OwnedVtbl_82549C20 {
    void (*Delete)(Owned_82549C20 *self, int flags);
    void *unk4;
    void (*Shutdown)(Owned_82549C20 *self);
} OwnedVtbl_82549C20;

struct Owned_82549C20 {
    OwnedVtbl_82549C20 *vt;
};

typedef struct Self_82549C20 {
    char pad0[0x80];
    Surface_82549C20 *surfaces[4]; /* 0x80 */
    char pad90[0x98 - 0x90];
    char sub98[0x128 - 0x98]; /* 0x98 */
    Block_82549C20 block;     /* 0x128 */
    char pad140[0x1a8 - 0x140];
    Object_82549C20 *object; /* 0x1a8 */
    char pad1ac[0x1c0 - 0x1ac];
    void *f1c0;              /* 0x1c0 */
    Buffer_82549C20 *buffer; /* 0x1c4 */
    void *f1c8;              /* 0x1c8 */
    void *f1cc;              /* 0x1cc */
    void *f1d0;              /* 0x1d0 */
    char pad1d4[0x1fc - 0x1d4];
    Owned_82549C20 *owned; /* 0x1fc */
} Self_82549C20;

extern Globals_82549C20 lbl_832960A0;

extern void fn_825B15C0(void *data, unsigned int size, unsigned int a, unsigned int b);
extern void fn_82A1F238(void *p);
extern void fn_82555938(void *p);
extern void fn_82575818(void *pool, unsigned int addr, unsigned int size);
extern void fn_82522ED8(void *p);
extern void fn_8265CA20(void *p);
extern void fn_8251FA58(void *p);

void fn_82549C20(Self_82549C20 *self)
{
    Buffer_82549C20 *buffer = self->buffer;
    Block_82549C20 *block;
    Heap_82549C20 *heap;
    int i;

    if (buffer->data != 0) {
        fn_825B15C0(buffer->data, buffer->size, buffer->f18, buffer->f1c);
    }
    buffer->data = 0;
    buffer->size = 0;
    buffer->f8 = 0;
    buffer->fc = 0;
    if (self->surfaces[0] != 0) {
        for (i = 0; i < 4; i++) {
            Surface_82549C20 *surface = self->surfaces[i];
            if (surface->texture != 0) {
                fn_82A1F238(surface->texture);
                surface->texture = 0;
            }
            if (surface->view != 0) {
                fn_82A1F238(surface->view);
                surface->view = 0;
            }
            self->surfaces[i] = 0;
        }
    }
    fn_82555938(self->sub98);
    block = &self->block;
    if (lbl_832960A0.heapRef != 0) {
        heap = lbl_832960A0.heapRef->heap;
    } else {
        heap = 0;
    }
    if (heap != 0) {
        if (heap->pool != 0 && block->size != 0) {
            fn_82575818(heap->pool, block->addr, block->size);
            block->addr = 0;
            block->size = 0;
        } else if (block->addr != 0) {
            if (block->addr > 0x1000) {
                fn_82522ED8((void *)block->addr);
            }
            block->addr = 0;
            block->size = 0;
        }
        block->f0 = 0xd00dd00d;
        block->f4 = 0xd00dd00d;
        block->fc = 0xd00dd00d;
        block->f14 = 0xd00dd00d;
    }
    self->object->vt->Release(self->object);
    fn_8265CA20(self->object);
    self->object = 0;
    fn_8251FA58(self->f1c0);
    if (self->owned != 0) {
        self->owned->vt->Shutdown(self->owned);
        if (self->owned != 0) {
            self->owned->vt->Delete(self->owned, 1);
        }
        self->owned = 0;
    }
    if (self->f1d0 != 0) {
        fn_82A1F238(self->f1d0);
    }
    if (self->f1cc != 0) {
        fn_82A1F238(self->f1cc);
    }
    if (self->f1c8 != 0) {
        fn_82522ED8(self->f1c8);
    }
}
