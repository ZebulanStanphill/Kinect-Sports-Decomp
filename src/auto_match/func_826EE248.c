typedef struct Obj_826EE248 {
    void *vt;
    float f4;
    float f8;
    float fc;
    float f10;
    unsigned char b14;
    unsigned char b15;
    unsigned char b16;
    unsigned char b17;
    unsigned char b18;
    unsigned char b19;
    unsigned char pad1a[2];
    int w1c[6];
    int sub34[5];
    int w48[5];
    int w5c[5];
} Obj_826EE248;
extern char lbl_8200D8CC[];
extern float lbl_82002AE0;
extern void fn_8277B988(void *self, int a, int b, int c);

Obj_826EE248 *fn_826EE248(Obj_826EE248 *p, float a, float b, unsigned char c, unsigned char d)
{
    float k;

    p->vt = lbl_8200D8CC;
    p->w1c[0] = 0;
    p->w1c[1] = 0;
    p->w1c[2] = 0;
    p->w1c[3] = 0;
    p->w1c[4] = 0;
    p->w1c[5] = 0;
    fn_8277B988(p->sub34, 0, 0, 0);
    p->w48[0] = 0;
    p->w48[1] = 0;
    p->w48[2] = 0;
    p->w48[3] = 0;
    p->w48[4] = 0;
    k = lbl_82002AE0;
    p->f4 = a;
    p->b14 = c;
    p->f8 = b;
    p->b15 = 0;
    p->fc = k;
    p->b16 = 0;
    p->f10 = k;
    p->b17 = 0;
    p->b18 = d;
    p->b19 = 0;
    p->w5c[0] = 0;
    p->w5c[1] = 0;
    p->w5c[2] = 0;
    p->w5c[3] = 0;
    p->w5c[4] = 0;
    return p;
}
