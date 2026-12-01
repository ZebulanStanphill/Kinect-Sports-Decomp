#include <string.h>

typedef struct Picture_82762178 {
    char pad00[0x20];
    unsigned char state;
} Picture_82762178;

typedef struct Handle_82762178 {
    Picture_82762178 *picture;
    int state;
} Handle_82762178;

typedef union ExtentsTail_82762178 {
    struct {
        float right;
        float bottom;
        unsigned char flags;
    } geometry;

    unsigned int words[3];
} ExtentsTail_82762178;

typedef struct Extents_82762178 {
    float left;
    float top;
    ExtentsTail_82762178 tail;
} Extents_82762178;

typedef struct Value_82762178 {
    int tag;
    Extents_82762178 extents;
} Value_82762178;

typedef struct Source_82762178 {
    char pad00[0x14];
    unsigned int sizes[3];
    unsigned char state;
    char pad21[0x53];
} Source_82762178;

typedef struct View_82762178 {
    char pad00[8];
    Source_82762178 source;
    Handle_82762178 handle;
    Value_82762178 value;
} View_82762178;

extern void fn_8275E130(Handle_82762178 *, float *, float *);
extern void fn_8275E198(Handle_82762178 *, Extents_82762178 *, unsigned char);
extern void fn_8275FD10(Source_82762178 *);
extern Handle_82762178 *fn_8275FD58(Handle_82762178 *, Source_82762178 *);
extern void fn_82760B00(Source_82762178 *);

static __forceinline unsigned char IsSimple(const Handle_82762178 *handle)
{
    unsigned char state = handle->picture->state;
    if (state == 1 || (state & 0x80) == 0) {
        return 1;
    }
    return 0;
}

static __forceinline void Update(Source_82762178 *source)
{
    if (source->state != 1) {
        if (source->state == 2) {
            fn_8275FD10(source);
        } else {
            fn_82760B00(source);
        }
    }
}

static __forceinline void CopySizes(unsigned int *out, const unsigned int *sizes)
{
    out[0] = sizes[0];
    out[1] = sizes[1];
    out[2] = sizes[2];
}

int fn_82762178(View_82762178 *self, Value_82762178 *out)
{
    Value_82762178 *value = &self->value;
    Handle_82762178 handle;
    Extents_82762178 extents;
    int tag;

    memcpy(out, value, sizeof(*out));
    tag = value->tag;
    switch (tag) {
    case 0:
    case 3:
        if (IsSimple(&self->handle)) {
            value->tag = 2;
        } else {
            fn_8275E198(&self->handle, &extents, 0);
            value->tag = 3;
            self->value.extents.left = extents.left;
            self->value.extents.top = extents.top;
            self->value.extents.tail.geometry.right = extents.tail.geometry.right;
            self->value.extents.tail.geometry.bottom = extents.tail.geometry.bottom;
            self->value.extents.tail.geometry.flags = extents.tail.geometry.flags;
        }
        break;
    case 2:
        if (self->source.state == 1) {
            value->tag = 4;
        } else {
            if (self->source.state == 2) {
                Update(&self->source);
            }
            value->tag = 0;
            CopySizes(self->value.extents.tail.words, self->source.sizes);
            self->handle = *fn_8275FD58(&handle, &self->source);
            fn_8275E130(&self->handle, &self->value.extents.left, &self->value.extents.top);
        }
        break;
    }
    return out->tag != 4;
}
