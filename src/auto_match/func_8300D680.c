typedef struct Obj_8300D680 Obj_8300D680;

typedef struct Vtbl_8300D680 {
    char pad00[0x2c];
    float (*getValue)(Obj_8300D680 *self);
} Vtbl_8300D680;

struct Obj_8300D680 {
    Vtbl_8300D680 *vt;
};

typedef struct Entry_8300D680 {
    int key;
    Obj_8300D680 *obj;
} Entry_8300D680;

typedef struct Vec_8300D680 {
    Entry_8300D680 *begin;
    Entry_8300D680 *end;
    Entry_8300D680 *capacity;
} Vec_8300D680;

typedef struct Self_8300D680 {
    char pad00[0xc];
    Vec_8300D680 lists[5];
    char pad48[5];
    unsigned char listCount;
} Self_8300D680;

static __forceinline unsigned int Size_8300D680(Vec_8300D680 *v)
{
    return v->end - v->begin;
}

static __forceinline Entry_8300D680 *At_8300D680(Vec_8300D680 *v, unsigned int i)
{
    return &v->begin[i];
}

float fn_8300D680(Self_8300D680 *self)
{
    unsigned int i;
    unsigned int j;
    float best = 0.0f;

    for (i = 0; i < self->listCount; i++) {
        Vec_8300D680 *list = &self->lists[i];
        for (j = 0; j < Size_8300D680(list); j++) {
            Obj_8300D680 **slot = &At_8300D680(list, j)->obj;
            if (*slot != 0) {
                Obj_8300D680 *obj = *slot;
                float value = obj->vt->getValue(obj);
                if (!(best > value)) {
                    best = value;
                }
            }
        }
    }
    return best;
}
