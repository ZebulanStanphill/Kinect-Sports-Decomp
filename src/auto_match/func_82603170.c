typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Matrix_82603170 {
    unsigned __int64 q[8];
} Matrix_82603170;

typedef struct Float3_82603170 {
    int x;
    int y;
    int z;
} Float3_82603170;

typedef struct Skeleton_82603170 {
    char pad0[0x44];
    int index; /* 0x44 */
} Skeleton_82603170;

typedef struct Self_82603170 {
    char pad0[0x4c];
    Skeleton_82603170 *skeleton; /* 0x4c */
    __vector4 fallback;          /* 0x50 */
    char pad60[0xf0 - 0x60];
    char bones[0x8c0 - 0xf0]; /* 0xf0 */
    int *slots;               /* 0x8c0 */
} Self_82603170;

extern int fn_82593358(Self_82603170 *self, void **cache, int key);
extern void *fn_825932A8(Self_82603170 *self, int key);
extern void fn_82574340(void *item, char *bones, int slot, __vector4 *out);
extern void fn_82574438(void *item, char *bones, int slot, Matrix_82603170 *out);
extern Float3_82603170 fn_8255AA78(Matrix_82603170 matrix);

static __forceinline int GetSlot(Self_82603170 *self)
{
    Skeleton_82603170 *skeleton = self->skeleton;
    int *slots;

    if (skeleton == 0) {
        return 0;
    }
    slots = self->slots;
    if (slots == 0) {
        return 0;
    }
    return slots[skeleton->index + 0x20];
}

void fn_82603170(Self_82603170 *self, __vector4 *position, Float3_82603170 *angles, int key, void **cache)
{
    void *item;

    if (self != 0) {
        if (*cache == 0) {
            item = fn_825932A8(self, key);
        } else if (fn_82593358(self, cache, key) != 0) {
            item = *cache;
        } else {
            item = fn_825932A8(self, key);
        }
        if (item != 0) {
            Matrix_82603170 matrix;

            fn_82574340(item, self->bones, GetSlot(self), position);
            fn_82574438(item, self->bones, GetSlot(self), &matrix);
            {
                Float3_82603170 result = fn_8255AA78(matrix);
                *angles = result;
            }
            *cache = item;
        } else {
            *position = self->fallback;
        }
    } else {
        *position = __VMXGetReg(77);
    }
}
