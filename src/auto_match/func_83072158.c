#include "xdk/vectorintrinsics.h"

typedef struct Tracker_83072158 {
    char pad[0x4d0];
    __vector4 position;
    char pad4e0[0x1a0];
    __vector4 previous, center, left, right, spine, direction;
    float timer;
    unsigned char initialized;
    char pad6e5[0x623];
    unsigned char enabled;
    char padD09[0x17];
    float scale;
    int tracking;
} Tracker_83072158;

extern float fn_82539560(float, float, float, float, float);
extern float fn_8306E890(float, float);
extern int fn_8306EAD0(float *, __vector4, __vector4);
extern __vector4 fn_8306EC70(__vector4, __vector4, float);
extern __vector4 fn_8306ECA8(void);
extern __vector4 fn_8306ECD8(void);
extern float fn_8306ED98(__vector4, __vector4);
extern __vector4 fn_8306EDB0(__vector4);
extern float fn_8306EE38(__vector4);
extern __vector4 *fn_83075D30(__vector4 *, void *, int);
extern void fn_83075D80(void *, int, __vector4);
extern __vector4 fn_830760D0(__vector4, __vector4);
extern __vector4 fn_830763C8(__vector4, float);
extern const float lbl_820145B8, lbl_820BC578, lbl_82186E3C, lbl_82186E40, lbl_82186E44, lbl_82186E48;

void fn_83072158(Tracker_83072158 *self, const __vector4 *input, void *output, float elapsed,
                 unsigned char active, unsigned char turning, float angle)
{
    /* Left hip, right hip, center and a temporary joint sample. */
    __vector4 points[4];
    if (self->tracking && self->initialized) {
        __vector4 delta = __vsubfp(input[2], self->previous);
        float speed = fn_8306EE38(delta) / elapsed * 0.5f;
        float threshold = lbl_82186E48 / self->scale;
        float low = threshold * 0.3f;
        unsigned char aligned = 0, fast = 0;
        if (speed > low) {
            __vector4 direction = fn_8306EDB0(delta);
            float dot = fn_8306ED98(direction, self->direction);
            aligned = dot > 0.5f;
            fast = dot > 0.8f && speed > threshold;
            self->direction = direction;
        } else {
            self->direction = fn_8306ECA8();
        }
        if (self->enabled) {
            if (speed > threshold && !aligned)
                self->timer = 0.3f;
            else if (turning)
                self->timer = lbl_820145B8;
            else if (active && !fast)
                self->timer = lbl_82186E44;
        }
        if (!(self->timer > 0.0f || turning)) {
            self->center = *fn_83075D30(&points[2], output, 0);
            self->left = *fn_83075D30(&points[1], output, 12);
            self->right = *fn_83075D30(&points[2], output, 16);
            self->spine = *fn_83075D30(&points[1], output, 1);
        } else {
            float factor;

            if (turning) {
                float current, amount;
                fn_83075D30(&points[0], output, 12);
                fn_83075D30(&points[1], output, 16);
                fn_83075D30(&points[2], output, 0);
                if (fn_8306EAD0(&current, points[0], points[1])) {
                    __vector4 axis = fn_8306ECD8();
                    __vector4 rotation = fn_830763C8(axis, current - angle);
                    __vector4 rotated = fn_830760D0(rotation, __vsubfp(points[0], points[2]));
                    points[0] = __vaddfp(points[2], rotated);
                    points[1] = __vaddfp(points[2], fn_830760D0(rotation, __vsubfp(points[1], points[2])));
                }
                amount = aligned ? fn_82539560(speed, low, threshold * 0.5f, lbl_820BC578, lbl_82186E40)
                                 : lbl_820BC578;
                factor = fn_8306E890(amount, elapsed);
                self->left = fn_8306EC70(self->left, points[0], factor);
                self->right = fn_8306EC70(self->right, points[1], factor);
                self->center = fn_8306EC70(self->center, *fn_83075D30(&points[3], output, 0), factor);
            } else {
                factor = fn_82539560(self->timer, 0.0f, lbl_82186E3C, 1.0f, fn_8306E890(0.01f, elapsed));
                self->center = fn_8306EC70(self->center, *fn_83075D30(&points[3], output, 0), factor);
                self->left = fn_8306EC70(self->left, *fn_83075D30(&points[3], output, 12), factor);
                self->right = fn_8306EC70(self->right, *fn_83075D30(&points[3], output, 16), factor);
            }
            self->spine = fn_8306EC70(self->spine, *fn_83075D30(&points[3], output, 1), factor);
            fn_83075D80(output, 0, self->center);
            fn_83075D80(output, 12, self->left);
            fn_83075D80(output, 16, self->right);
            fn_83075D80(output, 1, self->spine);
        }
        self->timer -= elapsed;
    }
    if (self->tracking) {
        self->initialized = 1;
        self->previous = self->position;
    }
}
