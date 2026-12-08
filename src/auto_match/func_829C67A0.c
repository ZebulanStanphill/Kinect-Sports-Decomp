typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;

typedef struct Camera_829C67A0 {
    unsigned char pad0[0x150];
    unsigned int size;          /* 0x150 */
    unsigned int magic;         /* 0x154 */
    unsigned char pad158[0x18];
    int tilt[3];                /* 0x170 */
    unsigned char rest[0x200 - 0x17c];
} Camera_829C67A0;

extern Camera_829C67A0 lbl_83214DB0;
extern long XamNuiCameraTiltGetStatus(void *status);
extern __vector4 fn_829C5C78(int *v);

long fn_829C67A0(__vector4 *out)
{
    long hr;

    out->vector4_f32[0] = 0.0f;
    out->vector4_f32[1] = 1.0f;
    out->vector4_f32[2] = 0.0f;
    out->vector4_f32[3] = 0.0f;
    lbl_83214DB0.magic = 0x58745373;
    lbl_83214DB0.size = 0x50;
    hr = XamNuiCameraTiltGetStatus(&lbl_83214DB0.size);
    if (hr >= 0) {
        *out = fn_829C5C78(lbl_83214DB0.tilt);
    }
    return hr;
}
