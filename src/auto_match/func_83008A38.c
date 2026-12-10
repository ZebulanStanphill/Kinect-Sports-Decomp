typedef struct Param_83008A38 Param_83008A38;

typedef struct ParamVtbl_83008A38 {
    void (*Set)(Param_83008A38 *self, int flags, float value, int now); /* 0x0 */
} ParamVtbl_83008A38;

struct Param_83008A38 {
    ParamVtbl_83008A38 *vt; /* 0x0 */
    int f4;
    void *fadeHandle; /* 0x8 */
    float value;      /* 0xc */
};

typedef struct Fade_83008A38 {
    Param_83008A38 *param; /* 0x0 */
    int flags;             /* 0x4 */
    float from;            /* 0x8 */
    float to;              /* 0xc */
    int time;              /* 0x10 */
    int curve;             /* 0x14 */
    unsigned char active;  /* 0x18 */
} Fade_83008A38;

extern void *lbl_832642F4;
extern void fn_82FF5400(void *mgr, void *handle, int flags, float value, int time, int curve, int mode);
extern void *fn_82FF59A8(void *mgr, Fade_83008A38 *fade, int a, int b);

void fn_83008A38(void *self, Param_83008A38 *param, float value, unsigned int mode, int curve, int time)
{
    Fade_83008A38 fade;

    if (param->fadeHandle != 0) {
        fade.to = value;
        fn_82FF5400(lbl_832642F4, param->fadeHandle, 0x10000, fade.to, time, curve, mode);
    }
    if (param->fadeHandle == 0) {
        fade.from = param->value;
        switch (mode) {
        case 0:
            fade.to = 0.0f;
            break;
        case 1:
        case 2:
            fade.to = value;
            break;
        }
        if (fade.from != fade.to && time != 0) {
            fade.curve = curve;
            fade.time = time;
            fade.flags = 0x10000;
            fade.active = 1;
            fade.param = param;
            param->fadeHandle = fn_82FF59A8(lbl_832642F4, &fade, 1, 0);
        } else {
            param->vt->Set(param, 0x10000, fade.to, 1);
        }
    }
}
