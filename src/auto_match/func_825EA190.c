#include "xdk/vectorintrinsics.h"

typedef struct Matrix_825EA190 {
    __vector4 row[4];
} Matrix_825EA190;

typedef struct Source_825EA190 {
    char pad[0x1c];
    int count;
} Source_825EA190;

typedef struct Model_825EA190 {
    char pad[0x48];
    Source_825EA190 **source;
    int pad4c;
    void *target;
    char pad54[8];
    unsigned char ready;
} Model_825EA190;

typedef struct Mesh_825EA190 {
    char pad[16];
    Model_825EA190 *model;
} Mesh_825EA190;

typedef struct Extra_825EA190 {
    char pad[24];
    void *target;
    int count;
} Extra_825EA190;

typedef struct Vtable_825EA190 {
    void *pad[7];
    Mesh_825EA190 *(*mesh)(void *);
    void *pad20[7];
    Extra_825EA190 *(*extra)(void *);
} Vtable_825EA190;

typedef struct Record_825EA190 {
    Vtable_825EA190 **object;
    Matrix_825EA190 *base, *alternate;
    unsigned flags;
} Record_825EA190;

typedef struct Entry_825EA190 {
    Record_825EA190 *record;
    int pad, first, second, enabled, pad14;
} Entry_825EA190;

typedef struct View_825EA190 {
    char pad[0x40];
    __vector4 position;
    char rest[0x1b0];
} View_825EA190;

typedef struct Frame_825EA190 {
    View_825EA190 views[2];
    char pad[0x6f0];
    unsigned frame;
} Frame_825EA190;

typedef struct Context_825EA190 {
    int pad;
    Frame_825EA190 *frame;
    unsigned *table;
    int index;
} Context_825EA190;

extern unsigned char fn_8256AB40(Source_825EA190 **source, void *target);
extern void fn_82569E38(void *target, int count, Matrix_825EA190 transform, __vector4 position);
extern void fn_8256A858(void);

void fn_825EA190(Context_825EA190 *ctx)
{
    __vector4 *position = &ctx->frame->views[ctx->index].position;
    unsigned count = ctx->table[ctx->index + 1];
    unsigned quarter = count / 4;
    unsigned phase = ctx->frame->frame % 5;
    unsigned first = phase * quarter;
    unsigned end = phase == 3 ? count : first + quarter;
    unsigned i;
    if (phase != 4) {
        for (i = first; i < end; ++i) {
            Entry_825EA190 *entry = (Entry_825EA190 *)ctx->table[ctx->index + 3] + i;
            if (entry->enabled && (entry->first || entry->second)) {
                Vtable_825EA190 **object = entry->record->object;
                Mesh_825EA190 *mesh = (*object)->mesh(object);
                Extra_825EA190 *extra = (*object)->extra(object);
                if (mesh) {
                    void *target = mesh->model->target;
                    Matrix_825EA190 *base = entry->record->base;
                    int n = (*mesh->model->source)->count;
                    if (target) {
                        if (!mesh->model->ready)
                            mesh->model->ready = fn_8256AB40(mesh->model->source, target);
                        if (entry->record->flags & 1)
                            fn_82569E38(target, n, *entry->record->alternate, *position);
                        else
                            fn_82569E38(target, n, *base, *position);
                    }
                    target = extra->target;
                    n = extra->count;
                    if ((unsigned char)(target && n)) {
                        if (entry->record->flags & 1)
                            fn_82569E38(target, n, *entry->record->alternate, *position);
                        else
                            fn_82569E38(target, n, *base, *position);
                    }
                }
            }
        }
    } else {
        fn_8256A858();
    }
}
