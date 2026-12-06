#include <stdlib.h>

typedef struct Vec_82825428 {
    void **begin;
    void **end;
} Vec_82825428;

typedef struct Node_82825428 {
    char pad0[8];
    void *buffer; /* 0x8 */
    char padc[0x28 - 0xc];
    void *child; /* 0x28 */
} Node_82825428;

typedef struct Pool_82825428 {
    void *storage;
} Pool_82825428;

typedef struct Obj_82825428 {
    char pad0[0x2e4];
    void *buffer2e4; /* 0x2e4 */
    char pad2e8[0x2ec - 0x2e8];
    Pool_82825428 *pool; /* 0x2ec */
    void *f2f0;          /* 0x2f0 */
    char queue2f4[8];    /* 0x2f4 */
    char queue2fc[8];    /* 0x2fc */
    void *f304;          /* 0x304 */
    char pad308[0x388 - 0x308];
    void *f388; /* 0x388 */
    char pad38c[0x3bc - 0x38c];
    Vec_82825428 *buffers; /* 0x3bc */
    char pad3c0[0x3c4 - 0x3c0];
    void *buffer3c4; /* 0x3c4 */
} Obj_82825428;

extern void fn_8265CA20(void *p);
extern void fn_828150C8(void *p);
extern void fn_82822368(void *node);
extern void fn_828223C8(void *queue, void *out);
extern void fn_828253D0(Obj_82825428 *self);
extern void fn_82825ED8(Vec_82825428 *vec, int flags);
extern void fn_82826050(void *p, int flags);
extern void fn_828260B8(void *p, int flags);
extern void fn_828282D8(void *node);
extern void fn_82829B70(void *node);
extern void fn_828351A0(void *p, int flags);
extern void fn_8286D2C8(Pool_82825428 *pool);

static __forceinline unsigned int Count(Vec_82825428 *v)
{
    return v->end - v->begin;
}

static __forceinline void DeleteVec(Vec_82825428 *v)
{
    if (v != 0)
        fn_82825ED8(v, 1);
}

static __forceinline void FreeIf(void *p)
{
    if (p != 0)
        free(p);
}

static __forceinline void DeleteChild(void *p)
{
    if (p != 0)
        fn_82826050(p, 1);
}

void fn_82825428(Obj_82825428 *self)
{
    void *item;
    Pool_82825428 *pool;
    void *p;
    unsigned int i;

    for (fn_828223C8(self->queue2fc, &item); item != 0; fn_828223C8(self->queue2fc, &item)) {
        fn_82822368(item);
        fn_82829B70(item);
        fn_828282D8(item);
        FreeIf(item);
    }
    for (fn_828223C8(self->queue2f4, &item); item != 0; fn_828223C8(self->queue2f4, &item)) {
        fn_82822368(item);
        DeleteChild(((Node_82825428 *)item)->child);
        FreeIf(((Node_82825428 *)item)->buffer);
        FreeIf(item);
    }
    if (self->f304 != 0)
        fn_828260B8(self->f304, 1);
    if (self->f2f0 != 0)
        fn_828351A0(self->f2f0, 1);
    pool = self->pool;
    if (pool != 0) {
        fn_8286D2C8(pool);
        fn_8265CA20(pool->storage);
        fn_8265CA20(pool);
    }
    if (self->buffer3c4 != 0)
        free(self->buffer3c4);
    for (i = 0; i < Count(self->buffers); i++) {
        FreeIf(self->buffers->begin[i]);
    }
    DeleteVec(self->buffers);
    p = self->f388;
    if (p != 0) {
        fn_828150C8(p);
        fn_8265CA20(p);
    }
    fn_828253D0(self);
    if (self->buffer2e4 != 0)
        free(self->buffer2e4);
    free(self);
}
