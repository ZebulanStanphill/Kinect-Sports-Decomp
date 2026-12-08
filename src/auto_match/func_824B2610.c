#include "xdk/vectorintrinsics.h"

typedef struct Body_824B2610 {
    __vector4 vectors[64];
} Body_824B2610;

typedef struct Node_824B2610 {
    char pad0[0x40];
    Body_824B2610 *body; /* 0x40 */
    char pad44[4];
    unsigned int id; /* 0x48 */
} Node_824B2610;

typedef struct Source_824B2610 Source_824B2610;

typedef struct SourceVtbl_824B2610 {
    void (*get)(Source_824B2610 *self, void *a, int *b);
    void (*read)(Source_824B2610 *self, int b, Node_824B2610 **c);
} SourceVtbl_824B2610;

struct Source_824B2610 {
    SourceVtbl_824B2610 *vtbl;
};

typedef __declspec(align(16)) struct Sample_824B2610 {
    __vector4 points[4]; /* 0x00 */
    float time;          /* 0x40 */
    float height;        /* 0x44 */
    unsigned int id;     /* 0x48 */
} Sample_824B2610;

typedef struct Ring_824B2610 {
    Sample_824B2610 *begin; /* 0x0 */
    Sample_824B2610 *end;   /* 0x4 */
    Sample_824B2610 *read;  /* 0x8 */
    Sample_824B2610 *write; /* 0xc */
    unsigned int count;     /* 0x10 */
} Ring_824B2610;

typedef struct History_824B2610 {
    int unk0;
    Ring_824B2610 ring; /* 0x4 */
} History_824B2610;

typedef struct Obj_824B2610 {
    char pad0[0x3c];
    History_824B2610 *history; /* 0x3c */
} Obj_824B2610;

extern void *fn_82F4EBC0(unsigned char id);
extern float fn_82F4ED08(void *device);
extern void fn_824B2A10(Ring_824B2610 *ring, Sample_824B2610 *sample);

void fn_824B2610(Obj_824B2610 *self, Source_824B2610 *src)
{
    char key[4];
    int index;
    Node_824B2610 *node;
    Sample_824B2610 sample;
    History_824B2610 *history;
    Body_824B2610 *body;
    int last;
    __vector4 p0;
    __vector4 p1;
    __vector4 p2;
    __vector4 p3;

    src->vtbl->get(src, key, &index);
    src->vtbl->read(src, index, &node);
    body = node->body;
    p3 = body->vectors[32];
    p0 = body->vectors[0];
    p1 = body->vectors[1];
    p2 = body->vectors[16];
    sample.points[0] = p0;
    sample.points[1] = p1;
    sample.points[2] = p2;
    sample.points[3] = p3;
    sample.time = fn_82F4ED08(fn_82F4EBC0(0));
    history = self->history;
    sample.id = node->id;
    sample.height = -(((sample.points[3].vector4_f32[2] - sample.points[2].vector4_f32[2]) * 0.5f +
                       sample.points[2].vector4_f32[2]) -
                      sample.points[0].vector4_f32[2]);
    if (history->ring.count != 0) {
        last = history->ring.count - 1;
        if (last >= history->ring.end - history->ring.read) {
            last -= history->ring.end - history->ring.begin;
        }
        if (history->ring.read[last].id == sample.id) {
            return;
        }
    }
    fn_824B2A10(&history->ring, &sample);
}
