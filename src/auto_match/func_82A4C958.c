typedef struct Obj_82A4C958 {
    char pad0[0x28];
    int f28[2];
    void *f30;
    char pad34[0x50 - 0x34];
    int f50;
    int f54;
    float f58;
    float f5c;
    float f60;
} Obj_82A4C958;

extern void fn_82A4F4E0(void *p);
void *memset(void *dst, int c, unsigned int n);

void fn_82A4C958(Obj_82A4C958 *p)
{
    p->f58 = 0.0f;
    p->f50 = 0;
    p->f5c = 0.0009765625f;
    p->f54 = 0;
    p->f60 = 1.0f;
    if (p->f30 != 0) {
        fn_82A4F4E0(p->f30);
        p->f30 = 0;
    }
    memset(&p->f28, 0, 0x28);
}
