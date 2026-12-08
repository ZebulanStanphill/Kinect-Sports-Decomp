typedef struct Anim_83008A38 Anim_83008A38;
struct Anim_83008A38 {
    void (**vt)(Anim_83008A38 *self, int, float, int);
    int pad4;
    unsigned f08;
    float f0c;
};
typedef struct Req_83008A38 {
    Anim_83008A38 *p;
    int flags;
    float v0;
    float t;
    int p8;
    int p7;
    unsigned char b;
} Req_83008A38;

extern void *lbl_832642F4;
void fn_82FF5400(void *, unsigned, int, unsigned, int, int, unsigned);
unsigned fn_82FF59A8(void *, Req_83008A38 *, int, int);

void fn_83008A38(void *unused, Anim_83008A38 *a, float x, unsigned mode, int p7, int p8)
{
    Req_83008A38 s;
    unsigned *ph = &a->f08;
    if (*ph != 0) {
        s.t = x;
        fn_82FF5400(lbl_832642F4, *ph, 0x10000, mode, p8, p7, mode);
    }
    if (*ph == 0) {
        s.v0 = a->f0c;
        switch (mode) {
        case 0:
            s.t = 0.0f;
            break;
        case 1:
        case 2:
            s.t = x;
            break;
        }
        if (s.v0 == s.t || p8 == 0) {
            a->vt[0](a, 0x10000, s.t, 1);
        } else {
            s.p7 = p7;
            s.p8 = p8;
            s.flags = 0x10000;
            s.b = 1;
            s.p = a;
            *ph = fn_82FF59A8(lbl_832642F4, &s, 1, 0);
        }
    }
}
