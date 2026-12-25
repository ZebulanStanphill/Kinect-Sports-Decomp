extern float fn_8253FFE0(void);

typedef struct SubA_825E07C0 {
    char pad[0x38];
    float v38;
} SubA_825E07C0;

typedef struct Sub0_825E07C0 {
    char pad[0xc0];
    float vc0;
} Sub0_825E07C0;

typedef struct Sub3_825E07C0 {
    float f0;
    float f4;
} Sub3_825E07C0;

typedef struct Sub9_825E07C0 {
    char pad[0x110];
    int f110;
    int f114;
    float f118;
} Sub9_825E07C0;

typedef struct SubC_825E07C0 {
    char pad[0xcc];
    float fcc;
} SubC_825E07C0;

typedef struct SubD_825E07C0 {
    char pad[0x58];
    float f58;
    char pad5c[4];
    unsigned char f60;
} SubD_825E07C0;

typedef struct Self_825E07C0 {
    Sub0_825E07C0 *p0;
    SubA_825E07C0 *p1;
    void *p2;
    Sub3_825E07C0 *p3;
    void *p4;
    SubA_825E07C0 *p5;
    void *p6;
    void *p7;
    void *p8;
    Sub9_825E07C0 *p9;
    void *pa;
    void *pb;
    SubC_825E07C0 *pc;
    SubD_825E07C0 *pd;
} Self_825E07C0;

void fn_825E07C0(Self_825E07C0 *s)
{
    float cur;
    float prev;
    float d;

    s->p1->v38 = (1.0f - s->pc->fcc) * s->p3->f4 + s->p0->vc0;
    if (s->p9->f110 != 0 && !((cur = s->pd->f58) < s->p9->f118) && cur < s->p1->v38) {
        s->p1->v38 = cur;
    } else if (s->pd->f60 != 0) {
        prev = s->p1->v38;
        cur = s->p5->v38;
        s->p1->v38 = cur;
        d = prev - cur;
        s->p1->v38 += fn_8253FFE0() * d;
        if (!(d > 0.02f)) {
            s->pd->f60 = 0;
        }
    }
}
