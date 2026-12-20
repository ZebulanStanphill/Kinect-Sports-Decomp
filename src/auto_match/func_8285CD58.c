typedef struct {
    float v[4];
} Vec4_8285CD58;

typedef struct {
    char pad[0x248];
    unsigned short count;
} Globals_8285CD58;

extern Globals_8285CD58 lbl_83211340;

extern void fn_8280AE70(int a, int b, Vec4_8285CD58 *out);
extern void fn_8280A5D8(float f);
extern void fn_82811828(Vec4_8285CD58 *dst, Vec4_8285CD58 *src);
extern void fn_828116D8(Vec4_8285CD58 *v, int b, int c);

void fn_8285CD58(int param_1, int param_2, int param_3, float *param_4, int param_5)
{
    Globals_8285CD58 *g = &lbl_83211340;
    unsigned short i;
    Vec4_8285CD58 buf;

    for (i = 0; i < g->count; i++) {
        float sx;
        float sy;

        fn_8280AE70(param_2, i * 0x10 + param_1, &buf);
        sx = param_4[0];
        sy = param_4[1];
        buf.v[0] = buf.v[0] * sx;
        buf.v[1] = buf.v[1] * sy;
        fn_8280A5D8(buf.v[3]);
        fn_82811828(&buf, &buf);
        fn_828116D8(&buf, param_3, i * 8 + param_5);
    }
}
