typedef struct Target_83058100 {
    char pad00[8];
    float f8;
    float fC;
    char pad10[0x20];
    float f30;
    float f34;
    char pad38[0xe44 - 0x38];
    float weights[1];
} Target_83058100;

typedef struct Params_83058100 {
    unsigned int x;
    int pad04;
    Target_83058100 *target;
    unsigned int sub[1];
} Params_83058100;

extern int fn_8305B988(unsigned int *sub, double x);
extern int fn_8305BB28(unsigned int *sub, double x);
extern float lbl_8217E368;
extern float lbl_8217E36C;

void fn_83058100(Params_83058100 *p)
{
    int n;
    int i;
    float *w;
    float v;
    p->target->fC = lbl_8217E36C;
    p->target->f8 = (float)fn_8305BB28(p->sub, (double)p->x);
    p->target->f30 = lbl_8217E368;
    p->target->f34 = (float)fn_8305B988(p->sub, (double)p->x);
    n = fn_8305B988(p->sub, (double)p->x);
    w = p->target->weights;
    v = 1.0f / (float)n;
    for (i = 0; i < n; i++) {
        w[i] = v;
    }
}
