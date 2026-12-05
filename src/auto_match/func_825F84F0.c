typedef struct Obj_825F84F0 {
    int f0;
    int f4;
    void *f8;
    float fC;
    int f10;
    float f14;
    float f18;
    int f1C;
    float f20;
    unsigned char b24;
    unsigned char b25;
    unsigned char b26;
    unsigned char b27;
    unsigned char b28;
    unsigned char b29;
    unsigned char b2A;
    unsigned char b2B;
} Obj_825F84F0;

extern void fn_82522ED8(void *p);

void fn_825F84F0(Obj_825F84F0 *p)
{
    p->fC = 1.0f;
    p->f0 = 0;
    p->f14 = 1.0f;
    p->f4 = 0;
    p->f18 = 1.0f;
    p->b24 = 0;
    p->f20 = 0.0f;
    p->b26 = 0;
    p->b27 = 0;
    p->b28 = 0;
    p->b2A = 0;
    p->b25 = 0;
    p->b2B = 0;
    if (p->f8 != 0) {
        fn_82522ED8(p->f8);
        p->f8 = 0;
    }
}
