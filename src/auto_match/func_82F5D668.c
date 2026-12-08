typedef union __declspec(passinreg) __declspec(align(16)) __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);

typedef struct Mtx_82F5D668 {
    __vector4 r[4];
} Mtx_82F5D668;

typedef struct Obj_82F5D668 {
    char pad[0x20];
    Mtx_82F5D668 m;
} Obj_82F5D668;

typedef struct Screen_82F5D668 {
    int x;
    int y;
    unsigned short z;
} Screen_82F5D668;

extern void fn_824DCB30(int *x, int *y, unsigned short *z, __vector4 v);
extern void fn_829CFE50(int mode, int ctx, int x, int y, unsigned short z, int *outA, int *outB);
extern float lbl_82015BE0;
extern float lbl_82028880;
extern float lbl_82167C70;

int fn_82F5D668(int unused, Obj_82F5D668 *o, int ctx, int *r, int *s, unsigned int *flags)
{
    __vector4 v;
    __vector4 off1;
    __vector4 off2;
    Screen_82F5D668 p0;
    Screen_82F5D668 p1;

    off1.vector4_f32[0] = 0.08f;
    off1.vector4_f32[1] = lbl_82167C70;
    off1.vector4_f32[2] = 0.0f;
    *(unsigned int *)&off1.vector4_f32[3] = 0;
    off2.vector4_f32[0] = lbl_82167C70;
    off2.vector4_f32[1] = 0.1f;
    off2.vector4_f32[2] = 0.0f;
    *(unsigned int *)&off2.vector4_f32[3] = 0;
    v = o->m.r[3];
    fn_824DCB30(&p0.x, &p0.y, &p0.z, __vsubfp(v, off1));
    fn_824DCB30(&p1.x, &p1.y, &p1.z, __vsubfp(v, off2));
    fn_829CFE50(2, ctx, p0.x, p0.y, p0.z, &r[0], &r[1]);
    fn_829CFE50(2, ctx, p1.x, p1.y, p1.z, &r[2], &r[3]);
    if (r[0] < r[2] && r[1] < r[3]) {
        float kx = lbl_82028880;
        float ky = lbl_82015BE0;
        s[0] = (int)((float)(r[2] - r[0]) * kx);
        s[1] = (int)((float)(r[3] - r[1]) * ky);
        if (r[0] < 0) {
            *flags |= 0x80;
            r[0] = 0;
        }
        if (r[1] < 0) {
            r[1] = 0;
        }
        if (r[2] > 0x280) {
            *flags |= 0x100;
            r[2] = 0x280;
        }
        if (r[3] >= 0x1e0) {
            r[3] = 0x1e0;
        }
        if (r[3] < s[1] << 1) {
            *flags |= 0x200;
        }
        if (r[2] - r[0] >= s[0] && r[3] - r[1] >= s[1]) {
            return 0;
        }
    }
    return 0x80004005;
}
