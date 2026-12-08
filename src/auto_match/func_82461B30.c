typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Float3_82461B30 {
    float x, y, z;
} Float3_82461B30;

typedef struct Object_82461B30 {
    char pad0[0x4b];
    char name[0x84 - 0x4b];
    int owner;
    char pad88[0x98 - 0x88];
    Float3_82461B30 position;
    float rotation[4];
} Object_82461B30;

typedef struct Handle_82461B30 {
    Object_82461B30 *object;
    void *control;
} Handle_82461B30;

typedef struct Spawner_82461B30 {
    char pad0[4];
    int owner;
    char pad8[0x1b0 - 8];
    char factory[0x1d8 - 0x1b0];
    void *slots[1];
} Spawner_82461B30;

extern void *fn_8225F160(void);
extern int fn_8225F3C0(void *settings);
extern void fn_82461C38(__vector4 *position, int index, float *scale);
extern void fn_82461E68(Handle_82461B30 *out, void *factory);
extern void *fn_82587AC0(const char *name);
extern void *fn_82529A38(void *type, Object_82461B30 *object, int flags);
extern void fn_8265CAA0(void *p);
extern int fn_8251FA58(void *control);
extern const float lbl_821CA45C[2];

static __forceinline void StoreFloat3(Float3_82461B30 *out, __vector4 v)
{
    __stvewx(__vspltw(v, 0), out, 0);
    __stvewx(__vspltw(v, 1), out, 4);
    __stvewx(__vspltw(v, 2), out, 8);
}

void fn_82461B30(Spawner_82461B30 *self)
{
    int count = fn_8225F3C0(fn_8225F160());
    int i;

    for (i = 0; i < count; i++) {
        if (self->slots[i] == 0) {
            __vector4 position;
            float scale;
            Handle_82461B30 handle;
            Object_82461B30 *object;

            fn_82461C38(&position, i, &scale);
            fn_82461E68(&handle, self->factory);
            object = handle.object;
            StoreFloat3(&object->position, position);
            object->rotation[0] = 0.0f;
            object->rotation[1] = 0.0f;
            object->rotation[2] = 0.0f;
            object->rotation[3] = 1.0f;
            object->owner = self->owner;
            self->slots[i] = fn_82529A38(fn_82587AC0(object->name), object, 0);
            fn_8265CAA0(object);
            if (handle.control != 0) {
                fn_8251FA58(handle.control);
            }
        }
    }
}
