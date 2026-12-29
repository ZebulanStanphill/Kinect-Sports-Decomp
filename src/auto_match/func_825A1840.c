#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 row[4];
} Matrix;
typedef struct Model Model;

typedef struct {
    Model *model;
    int count;
    int *handles;
} Batch;

typedef struct {
    Model *model;
    int pad;
    Matrix *first;
    Matrix *last;
    char pad10[12];
    void *owner;
    char pad20[0x180];
} Child;

typedef struct {
    Child *data;
    int count;
} Children;

struct Model {
    char pad[0x98];
    Children children;
    char padA0[0x7c];
    Batch batch;
};

extern void fn_82553A18(void *context, int handle, Matrix transform, Model *model);

static __forceinline __vector4 Transform(__vector4 v, __vector4 x, __vector4 y, __vector4 z, __vector4 w)
{
    __vector4 a = __vmrghw(__vmsum4fp(v, x), __vmsum4fp(v, z));
    __vector4 b = __vmrghw(__vmsum4fp(v, y), __vmsum4fp(v, w));
    return __vmrghw(a, b);
}

static __forceinline Matrix Multiply(const Matrix *a, const Matrix *b)
{
    Matrix result;
    __vector4 h0 = __vmrghw(b->row[0], b->row[2]);
    __vector4 h1 = __vmrghw(b->row[1], b->row[3]);
    __vector4 l0 = __vmrglw(b->row[0], b->row[2]);
    __vector4 l1 = __vmrglw(b->row[1], b->row[3]);
    __vector4 x = __vmrghw(h0, h1);
    __vector4 y = __vmrglw(h0, h1);
    __vector4 z = __vmrghw(l0, l1);
    __vector4 w = __vmrglw(l0, l1);
    result.row[0] = Transform(a->row[0], x, y, z, w);
    result.row[1] = Transform(a->row[1], x, y, z, w);
    result.row[2] = Transform(a->row[2], x, y, z, w);
    result.row[3] = Transform(a->row[3], x, y, z, w);
    return result;
}

void fn_825A1840(Batch *batch, void *context, Matrix transform, int includeChildren)
{
    int i;
    Children *children;
    for (i = 0; i < batch->count; ++i)
        fn_82553A18(context, batch->handles[i], transform, batch->model);
    if (includeChildren) {
        int n;
        children = &batch->model->children;
        if (children && (n = children->count) > 0) {
            for (i = 0; i < n; ++i) {
                Child *child = &children->data[i];
                if (!child->owner) {
                    int count = child->last - child->first + 1;
                    Model *model = child->model;
                    if (model) {
                        Batch *sub = &model->batch;
                        int j;
                        for (j = 0; j < count; ++j) {
                            int k;
                            for (k = 0; k < sub->count; ++k)
                                fn_82553A18(context, sub->handles[k], Multiply(child->first, &transform),
                                            model);
                        }
                    }
                }
            }
        }
    }
}
