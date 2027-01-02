#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 v0, v1, v2, v3;

    v0 = __lvlx(&x, 0);
    v1 = __lvlx(&y, 0);
    v2 = __lvlx(&z, 0);
    v3 = __lvlx(&w, 0);
    v0 = __vrlimi(v0, v1, 0x4, 3);
    v2 = __vrlimi(v2, v3, 0x4, 3);
    v0 = __vrlimi(v0, v2, 0x3, 2);
    return v0;
}

typedef struct {
    char pad[0x10];
    __vector4 position;
    float size;
    char pad24[0x50];
    unsigned handle;
} Item;

typedef struct {
    Item *item;
    char pad[20];
} Entry;

typedef struct {
    char pad[0x40];
    __vector4 origin;
    char pad50[0x110];
    float degrees;
    char pad164[0x9c];
} View;

typedef struct {
    int pad;
    View *views;
    int *table;
    void *data;
    int index;
    char pad14[0x1c];
    void *owner, *target;
    float ratio, scale;
} State;

extern float fn_828094D0(float);
extern void fn_825EB010(State *);
extern void fn_825E6FA0(void *, void *, void *);
extern unsigned fn_825E5540(void *, __vector4 *, __vector4 *);
extern void fn_825EC130(State *, int);
extern void fn_825EB540(State *);
extern void fn_825EB260(State *);
extern void fn_825EB400(State *, __vector4);
extern void fn_825E97C0(void *, int *, View *, int);

void fn_825EAE38(State *self)
{
    int i, n;
    float angle = (float)(self->views[self->index].degrees * 0.017453292f * 0.5);
    float tangent = fn_828094D0(angle);
    self->ratio = tangent / fn_828094D0(0.47996557f);
    self->scale = angle * 2.0834827f;
    fn_825EB010(self);
    fn_825E6FA0((char *)self->views + 8, self->data, self->owner);
    n = self->table[self->index + 1];
    for (i = 0; i < n; i++) {
        Entry *entries = (Entry *)self->table[self->index + 3];
        Item *item = entries[i].item;
        float size = item->size * 2.0f;
        __vector4 extent = VectorSet(size, size, size, 0.0f);
        entries[i].item->handle = fn_825E5540(self->owner, &extent, &item->position);
    }
    fn_825EC130(self, 0);
    fn_825EC130(self, 1);
    fn_825EC130(self, 2);
    if (*(int *)((char *)self->views + 0xca0))
        fn_825EC130(self, 3);
    fn_825EB540(self);
    fn_825EB260(self);
    fn_825EB400(self, self->views[self->index].origin);
    fn_825E97C0(self->target, self->table, self->views, self->index);
}
