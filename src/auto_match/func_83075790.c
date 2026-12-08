typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Frame_83075790 {
    __vector4 positions[20];  /* 0x0 */
    __vector4 velocities[20]; /* 0x140 */
    __int64 time;             /* 0x280 */
    char pad288[8];
} Frame_83075790;

typedef struct Tracker_83075790 {
    Frame_83075790 frames[2]; /* 0x0 */
    int previous;             /* 0x520 */
    int current;              /* 0x524 */
    int count;                /* 0x528 */
} Tracker_83075790;


extern __int64 fn_83075D50(void *source);
extern __vector4 *fn_83075D30(__vector4 *out, void *source, int index);
extern float fn_8306E860(__int64 a, __int64 b);
extern float fn_8306E7E8(float a, float b);
extern __vector4 fn_8306ED30(__vector4 a, __vector4 b);
extern __vector4 fn_8306ED38(__vector4 v, float s);
extern __vector4 fn_8306ECA8(void);
extern int fn_8306E850(int a, int b);

void fn_83075790(Tracker_83075790 *self, void *source)
{
    Frame_83075790 *current;
    Frame_83075790 *previous;
    int i;
    float scale;
    __vector4 position;
    int index;

    current = &self->frames[self->current];
    previous = &self->frames[self->previous];
    current->time = fn_83075D50(source);
    for (i = 0; i < 20; i++) {
        current->positions[i] = *fn_83075D30(&position, source, i);
        if (self->count > 0) {
            scale = 1.0f / fn_8306E7E8(fn_8306E860(current->time, previous->time), 0.01666f);
            current->velocities[i] = fn_8306ED30(current->positions[i], previous->positions[i]);
            current->velocities[i] = fn_8306ED38(current->velocities[i], scale);
        } else {
            current->velocities[i] = fn_8306ECA8();
        }
    }
    index = self->current;
    self->current = 1 - index;
    self->count = self->count + 1;
    self->previous = index;
    self->count = fn_8306E850(self->count, 2);
}
