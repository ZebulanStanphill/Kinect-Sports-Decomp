extern float lbl_82193E2C;
extern float lbl_821CC160;

typedef struct Pt_824FA0F8 {
    float key;
    float val;
    float pad[2];
} Pt_824FA0F8;

typedef struct Obj_824FA0F8 {
    char pad0[0x218];
    float t;
    char pad1[0x2b8 - 0x21c];
    Pt_824FA0F8 pts[2];
} Obj_824FA0F8;

float fn_824FA0F8(Obj_824FA0F8 *o)
{
    float t = o->t;
    int i0;
    int i1;
    Pt_824FA0F8 *a;
    Pt_824FA0F8 *b;
    float ka;
    float kb;
    float va;

    if (o->pts[0].key > t || o->pts[1].key <= t) {
        i0 = 1;
        i1 = 0;
    } else {
        i0 = 0;
        i1 = 1;
    }
    a = &o->pts[i0];
    b = &o->pts[i1];
    ka = a->key;
    kb = b->key;
    if (kb < ka) {
        kb = kb + lbl_82193E2C;
        if (t < lbl_821CC160) {
            t = t + lbl_82193E2C;
        }
    }
    va = a->val;
    return (t - ka) / (kb - ka) * (b->val - va) + va;
}
