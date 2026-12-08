extern float lbl_82005CCC;

typedef struct Obj_83034A08 {
    char pad[0x40];
    unsigned char a[8];
    unsigned char b[8];
} Obj_83034A08;

int fn_83034A08(Obj_83034A08 *p, unsigned int i, float x, float y)
{
    unsigned char vy;
    unsigned char vx;

    if (i >= 8) {
        return 2;
    }
    vy = (unsigned char)(y * lbl_82005CCC);
    vx = (unsigned char)(x * lbl_82005CCC);
    p->b[i] = vy;
    p->a[i] = vx;
    return 1;
}
