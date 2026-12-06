#include <string.h>

typedef struct Resource_829CB1C8 {
    char data[0x34];
} Resource_829CB1C8;

typedef struct State_829CB1C8 {
    void *a;                /* 0x00 */
    Resource_829CB1C8 ahdr; /* 0x04 */
    void *b;                /* 0x38 */
    Resource_829CB1C8 bhdr; /* 0x3c */
    void *c;                /* 0x70 */
    Resource_829CB1C8 chdr; /* 0x74 */
    int fa8;                /* 0xa8 */
    int fac;                /* 0xac */
    int fb0;                /* 0xb0 */
    void *items[4];         /* 0xb4 */
} State_829CB1C8;

typedef struct Globals_829CB1C8 {
    char pad0000[0x2270];
    State_829CB1C8 *state; /* 0x2270 */
} Globals_829CB1C8;

extern Globals_829CB1C8 lbl_83215000;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern unsigned int fn_82A93C88(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int levels, unsigned int format, unsigned int a, unsigned int b,
                                unsigned int c, unsigned int d, unsigned int e, Resource_829CB1C8 *resource,
                                unsigned int f, unsigned int g);
extern unsigned int fn_82A93D00(unsigned int size, unsigned int a, unsigned int b, unsigned int format,
                                unsigned int c, unsigned int d, unsigned int e, unsigned int f,
                                Resource_829CB1C8 *resource, unsigned int g, unsigned int h);
extern void fn_82A1F228(void *memory, unsigned int size, unsigned int flags);
extern void fn_82A93F70(Resource_829CB1C8 *resource, void *memory);
extern void *fn_8264B730(unsigned int size, unsigned int flags);

long fn_829CB1C8(void)
{
    long hr;
    unsigned int size;
    unsigned int i;
    void **slot;

    hr = 0;
    lbl_83215000.state = fn_8265C940(sizeof(State_829CB1C8), 0x209c0000);
    if (lbl_83215000.state == 0) {
        hr = 0xc0000017;
    } else {
        memset(lbl_83215000.state, 0, sizeof(State_829CB1C8));
        size = fn_82A93C88(0x140, 0xf0, 1, 4, 0x1a220158, 0, 1, 0, -1, 0, &lbl_83215000.state->ahdr, 0, 0);
        lbl_83215000.state->a = fn_8265C940(size, 0x8c9c0001);
        if (lbl_83215000.state->a == 0) {
            hr = 0xc0000017;
        } else {
            fn_82A1F228(lbl_83215000.state->a, size, 4);
            fn_82A93F70(&lbl_83215000.state->ahdr, lbl_83215000.state->a);
            size = fn_82A93C88(0xa0, 0x78, 1, 4, 0x1a20017d, 0, 1, 0, -1, 0, &lbl_83215000.state->bhdr, 0, 0);
            lbl_83215000.state->b = fn_8265C940(size, 0x8c9c0001);
            if (lbl_83215000.state->b == 0) {
                hr = 0xc0000017;
            } else {
                fn_82A1F228(lbl_83215000.state->b, size, 4);
                fn_82A93F70(&lbl_83215000.state->bhdr, lbl_83215000.state->b);
                size = fn_82A93D00(0x3840, 1, 4, 0x24220059, 0, 1, 0, -1, &lbl_83215000.state->chdr, 0, 0);
                lbl_83215000.state->c = fn_8265C940(size, 0xac9c0000);
                if (lbl_83215000.state->c == 0)
                    hr = 0xc0000017;
                else
                    fn_82A93F70(&lbl_83215000.state->chdr, lbl_83215000.state->c);
            }
        }
    }
    for (i = 0; i < 4; i++) {
        size = i != 0 ? 0xc000 : 0x7000;
        if (hr >= 0) {
            slot = &lbl_83215000.state->items[i];
            *slot = fn_8264B730(size, 0);
            hr = *slot != 0 ? 0 : 0x8007000e;
        }
    }
    if (hr >= 0) {
        lbl_83215000.state->fa8 = 0;
        lbl_83215000.state->fac = 0x4b00;
        lbl_83215000.state->fb0 = 0x9600;
    }
    return hr;
}
