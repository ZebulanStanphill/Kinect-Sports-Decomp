#include "xdk/vectorintrinsics.h"

typedef struct Sample {
    int pad[2];
    float position[3], direction[3];
} Sample;

typedef struct Node {
    struct Node *next, *prev;
    int key;
    Sample sample;
} Node;

typedef struct Bucket {
    Node *first, *last;
} Bucket;

typedef struct Map {
    int traits;
    Node *head;
    int size, pad;
    Bucket *buckets;
} Map;
typedef struct Transform Transform;

typedef struct VTable {
    void *pad[2];
    void (*notify)(Transform *, int, int);
} VTable;

struct Transform {
    VTable *vt;
};

typedef struct Effect {
    char pad[0x190];
    int active;
    char pad2[0x1c];
    Transform *transform;
} Effect;

typedef struct Track {
    char pad[0x24];
    Map samples;
    char pad2[0x210 - 0x38];
    unsigned name;
    char data[0x14];
    unsigned start;
    char pad3[8];
    Effect *effect;
} Track;

typedef struct Engine {
    int pad;
    void *owner;
} Engine;

extern Engine *lbl_832960A0[];
extern unsigned fn_824973B0(Map *, int *);
extern Effect *fn_82560100(void *, unsigned *, const __vector4 *, float, const __vector4 *, void *, int, int);
extern void fn_82590C38(Transform *, __vector4, __vector4);

static __forceinline Node *findSample(Map *map, int *key, int value)
{
    Bucket *b = &map->buckets[fn_824973B0(map, key)];
    Node *it;
    for (it = b->first; it != (b->first == map->head ? map->head : b->last->next); it = it->next) {
        if (it->key == value)
            return it;
    }
    return map->head;
}

// Combine unaligned loads and clear w with the reserved mask.
#define LOAD(out, src)                                                                                       \
    do {                                                                                                     \
        __vector4 right = __lvrx(src, 12);                                                                   \
        __vector4 left = __lvlx(src, 0);                                                                     \
        __vector4 zero = __VMXGetReg(77);                                                                    \
        __vector4 mask = __VMXGetReg(67);                                                                    \
        right = __vsldoi(right, right, 4);                                                                   \
        out = __vsel(__vor(left, right), zero, mask);                                                        \
    } while (0)

void fn_82497BF0(Track *self, int frame, int context, float time, float fraction)
{
    int key = frame;
    Node *now = findSample(&self->samples, &key, frame);
    if (now != self->samples.head) {
        Sample *sample = &now->sample;
        __vector4 pos, dir;

        int next = (int)((unsigned)frame + 1);
        Node *following;
        LOAD(pos, sample->position);
        LOAD(dir, sample->direction);
        key = next;
        following = findSample(&self->samples, &key, next);
        if (following != self->samples.head) {
            __vector4 t = __vspltw(__lvlx(&fraction, 0), 0);
            Sample *other = &following->sample;
            __vector4 pos2, dir2;
            LOAD(pos2, other->position);
            LOAD(dir2, other->direction);
            pos = __vmaddfp(t, __vsubfp(pos2, pos), pos);
            dir = __vmaddfp(t, __vsubfp(dir2, dir), dir);
        }
        if (!self->effect) {
            if (self->start == frame) {

                self->effect = fn_82560100(lbl_832960A0[59] ? lbl_832960A0[59]->owner : 0, &self->name, &pos,
                                           -1.0f, &dir, self->data, 0, 0);
                if (self->effect)
                    self->effect->active = 1;
            }
        } else {
            Transform *transform = self->effect->transform;
            fn_82590C38(transform, pos, dir);
            transform->vt->notify(transform, 24, 0);
            if (self->effect)
                self->effect->active = 1;
        }
    } else if (self->effect)
        self->effect->active = 0;
}
