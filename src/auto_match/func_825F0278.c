#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0x10];
    unsigned __int64 dirty;
    char pad18[0x2934 - 0x18];
    unsigned int reserved : 25;
    unsigned int mode : 3;
    unsigned int pad1 : 1;
    unsigned int enabled : 1;
    unsigned int present : 1;
    unsigned int pad2 : 1;
    char pad2938[0x2f14 - 0x2938];
    int active;
    char pad2f18[0x3158 - 0x2f18];
    int target;
} Device;

typedef struct {
    Device *device;
} Context;

typedef struct {
    __vector4 row[4];
} Matrix;

typedef struct {
    float data[16];
} FloatMatrix;

typedef struct {
    char pad[0x50];
    FloatMatrix view;
    Matrix projection;
    char padd0[0x174 - 0xd0];
    char bounds[0x200 - 0x174];
} Pass;

typedef struct {
    Pass passes[5];
    char pada00[0xe4];
    int option;
    int pad;
    float time;
    unsigned int frame;
} Scene;

typedef struct {
    void *draw;
    char pad[20];
} Entry;

typedef struct {
    int pad;
    int count[2];
    Entry *items[2];
} Lists;

typedef struct {
    int pad;
    Scene *scene;
    Lists *lists;
    int padc, index, pad14;
    void *state;
    int pad1c[2];
    Context *contexts[3];
} Renderer;

typedef struct {
    __vector4 data[5];
} Parameters;

extern unsigned int fn_825C7348(int);
extern void fn_82623298(Context *, void *, unsigned int);
extern void fn_82622CC0(Renderer *, Context *);
extern void fn_82639EA8(Device *, void *);
extern void fn_825402B0(Parameters *, void *, int, int, int, int, int);
extern void fn_82540EF0(void *, float);
extern void fn_82540870(void *, const FloatMatrix *);
extern void fn_82540B48(void *, const Matrix *);
extern void fn_82540438(void *, void *, int);
extern unsigned char fn_825F04B8(Renderer *, Entry *);
extern void fn_825EA908(Renderer *, void *, const Parameters *);
extern void fn_82623338(Context *);

static __forceinline void mark(unsigned __int64 *dirty, unsigned __int64 flags)
{
    *dirty |= flags;
}

static __forceinline void setDepth(Device *device, unsigned int enable)
{
    device->active = enable;
    if (!device->target)
        enable = 0;
    device->present = enable;
}

void fn_825F0278(Renderer *self)
{
    Context *context = self->contexts[self->scene->frame % 3];
    Device *device = context->device;
    Parameters params;
    FloatMatrix view;
    Pass *pass;
    const Matrix *m;
    __vector4 a, b, c, d;
    int i;
    fn_82623298(context, 0, fn_825C7348(1));
    fn_82622CC0(self, context);
    fn_82639EA8(device, self->scene->passes[self->index].bounds);
    setDepth(device, 1);
    mark(&device->dirty, 0x800);
    mark(&device->dirty, 0x20000);
    device->enabled = 1;
    mark(&device->dirty, 0x800);
    device->mode = 6;
    mark(&device->dirty, 0x800);
    mark(&device->dirty, 0x20000);
    fn_825402B0(&params, self->state, 32, self->scene->option, self->index, 1, 0);
    fn_82540EF0(self->state, self->scene->time);
    pass = &self->scene->passes[self->index];
    view = pass->view;
    m = &pass->projection;
    a = m->row[0];
    b = m->row[1];
    c = m->row[2];
    d = m->row[3];
    {
        Matrix projection;
        projection.row[0] = a;
        projection.row[1] = b;
        projection.row[2] = c;
        projection.row[3] = d;
        fn_82540870(self->state, &view);
        fn_82540B48(self->state, &projection);
        fn_82540438(self->scene->passes[self->index].bounds, self->state, 32);
        for (i = 0; i < self->lists->count[self->index]; i++) {
            Entry *entry = &self->lists->items[self->index][i];
            if (fn_825F04B8(self, entry))
                fn_825EA908(self, entry->draw, &params);
        }
        fn_82623338(context);
    }
}
