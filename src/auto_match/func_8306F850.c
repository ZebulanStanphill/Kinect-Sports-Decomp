#include "xdk/vectorintrinsics.h"

typedef struct State_8306F850 {
    char pad00[0x54];
    float f54;
    char pad58[0x74 - 0x58];
    unsigned char active;
    char pad75[0x80 - 0x75];
    __vector4 v[3];
    char padB0[0xe0 - 0xb0];
    float timer;
    float t[3];
    float e[3];
    char padFC[0x110 - 0xfc];
} State_8306F850;

typedef struct Self_8306F850 {
    char pad00[0xa20];
    State_8306F850 left;
    State_8306F850 right;
    char padC40[0xd20 - 0xc40];
    float timeScale;
    int enabled;
} Self_8306F850;

typedef struct Data_8306F850 {
    char pad00[0xc];
    int flag;
} Data_8306F850;

extern float fn_8306E828(float a, float b, float c);
extern float fn_8306E888(float x);
extern void fn_8306F598(Self_8306F850 *self, void *points, int index, float dt, State_8306F850 *state,
                        unsigned char check);
extern void fn_8306F768(void *points, int first, int second, __vector4 *out, float *timer, float *elapsed,
                        float dt);
extern __vector4 *fn_83075D30(__vector4 *out, void *points, int index);
extern void fn_83075D80(void *points, int index, __vector4 v);
extern const float lbl_82186E20;

void fn_8306F850(Self_8306F850 *self, void *points, float dt, Data_8306F850 *data)
{
    if (self->enabled != 0) {
        __vector4 v1;
        __vector4 v2;
        float dy = fn_83075D30(&v1, points, 0xe)->y - fn_83075D30(&v2, points, 0x12)->y;
        float thresh = 0.1f / self->timeScale;

        if (data->flag != 0) {
            fn_8306F598(self, points, 0xe, dt, &self->left, (unsigned char)(dy < thresh));
            fn_8306F598(self, points, 0x12, dt, &self->right, (unsigned char)(dy > -thresh));
        }

        if (self->left.active != 0 && self->right.active != 0) {
            float limit = lbl_82186E20 / self->timeScale;
            if (fn_8306E888(self->left.f54 - self->right.f54) < limit) {
                if (self->left.f54 < self->right.f54) {
                    self->right.f54 = fn_8306E828(self->right.f54, self->left.f54, dt * 0.2f);
                } else {
                    self->left.f54 = fn_8306E828(self->left.f54, self->right.f54, dt * 0.2f);
                }
            }
        } else {
            fn_83075D30(&v1, points, 0xe);
            fn_83075D30(&v2, points, 0x12);
            if (self->left.active != 0) {
                if (v2.y < v1.y) {
                    v2.y = v1.y;
                    fn_83075D80(points, 0x12, v2);
                }
            } else if (self->right.active != 0) {
                if (v1.y < v2.y) {
                    v1.y = v2.y;
                    fn_83075D80(points, 0xe, v1);
                }
            }
        }
    }

    if (self->left.timer <= -1.0f) {
        fn_8306F768(points, 0xd, 0xc, &self->left.v[0], &self->left.t[0], &self->left.e[0], dt);
        fn_8306F768(points, 0xe, 0xd, &self->left.v[1], &self->left.t[1], &self->left.e[1], dt);
        fn_8306F768(points, 0xf, 0xe, &self->left.v[2], &self->left.t[2], &self->left.e[2], dt);
    }
    if (self->right.timer <= -1.0f) {
        fn_8306F768(points, 0x11, 0x10, &self->right.v[0], &self->right.t[0], &self->right.e[0], dt);
        fn_8306F768(points, 0x12, 0x11, &self->right.v[1], &self->right.t[1], &self->right.e[1], dt);
        fn_8306F768(points, 0x13, 0x12, &self->right.v[2], &self->right.t[2], &self->right.e[2], dt);
    }
}
