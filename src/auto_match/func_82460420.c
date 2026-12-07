extern int lbl_832960A0[];
extern float lbl_831C6B70[];
extern void fn_82472D48(int *, int);
extern void fn_82472120(int *, float);

typedef struct Node_82460420 {
    struct Node_82460420 *next;
    int p4;
    unsigned f8;
    int pc, p10;
    int f14;
    char pad[0x10b4 - 0x18];
    int f10b4;
} Node_82460420;

typedef struct Mgr_82460420 {
    char pad[0xa8];
    Node_82460420 *list;
} Mgr_82460420;

extern Mgr_82460420 *fn_82270B70();

typedef struct Sub_82460420 {
    char pad[0xc];
    int fc;
    int f10;
    char pad2[0x70];
    float f84;
    char pad3[0x280];
    unsigned f308;
} Sub_82460420;

typedef struct Obj_82460420 {
    char pad[0x38];
    Sub_82460420 *s;
    char pad2[0x10];
    int *f4c;
    char pad3[4];
    int f54;
} Obj_82460420;

void fn_82460420(Obj_82460420 *o, float dt)
{
    Sub_82460420 *s;
    Mgr_82460420 *m;
    Node_82460420 *n;
    unsigned k;
    if (o->f54 == 5) {
        if (lbl_832960A0[6] == 0) {
            int t = *o->f4c;
            if (t != 3 && t != 4)
                fn_82472D48(o->f4c, 3);
        }
        if (*o->f4c != 4)
            fn_82472120(o->f4c, dt);
    }
    s = o->s;
    if (s->fc == 6 && s->f10 == 0) {
        float *time = &s->f84;
        *time += dt;
        if (*time >= lbl_831C6B70[0x31] && *time - dt < lbl_831C6B70[0x31]) {
            k = s->f308;
            if (k != 0) {
                m = fn_82270B70();
                for (n = m->list->next; n != m->list; n = n->next) {
                    if (n->f8 == k && n->f10b4 == 0)
                        n->f14 = 1;
                }
            }
        }
    }
}
