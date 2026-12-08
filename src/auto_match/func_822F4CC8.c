typedef struct Obj_822F4CC8 Obj_822F4CC8;

typedef struct VT_822F4CC8 {
    int pad[3];
    float (*fc)(Obj_822F4CC8 *self);  /* 0x0c */
    int pad10;
    float (*f14)(Obj_822F4CC8 *self); /* 0x14 */
} VT_822F4CC8;

struct Obj_822F4CC8 {
    VT_822F4CC8 *vt;
};

typedef struct Track_822F4CC8 {
    char pad0[0x100];
    Obj_822F4CC8 *second; /* 0x100 */
    Obj_822F4CC8 *first;  /* 0x104 */
} Track_822F4CC8;

typedef struct Flags_822F4CC8 {
    char pad0[0x24];
    Track_822F4CC8 *track; /* 0x24 */
} Flags_822F4CC8;

typedef struct Rep_822F4CC8 Rep_822F4CC8;

typedef struct SP_822F4CC8 {
    Obj_822F4CC8 *ptr;
    Rep_822F4CC8 *rep;
} SP_822F4CC8;

typedef struct Top_822F4CC8 {
    int f0;
    int f4;
    int f8;
    Flags_822F4CC8 *flags; /* 0x0c */
    int f10;
    int f14;
    void *weak;            /* 0x18 */
} Top_822F4CC8;

typedef struct Tuning_822F4CC8 {
    char pad0[0x68];
    float scale; /* 0x68 */
} Tuning_822F4CC8;

extern Tuning_822F4CC8 lbl_831CCDA8;
extern SP_822F4CC8 *fn_822F9B78(SP_822F4CC8 *out, void *weak);
extern void fn_822315A0(Rep_822F4CC8 *r);
extern int fn_824CCFC8(Track_822F4CC8 *t);

float fn_822F4CC8(Top_822F4CC8 *p, int which)
{
    Track_822F4CC8 *t;
    Obj_822F4CC8 *o;
    float value;
    float r;

    t = p->flags->track;
    if (t != 0) {
        if (which != 0) {
            o = t->second;
        } else {
            o = t->first;
        }
        if (o != 0 && fn_824CCFC8(t) != 0) {
            value = o->vt->f14(o) * 2.0f - 1.0f;
        } else {
            value = 0.0f;
        }
        value = lbl_831CCDA8.scale * value;
        value = value - -1.0f >= 0.0f ? value : -1.0f;
        return value - 1.0f >= 0.0f ? 1.0f : value;
    } else {
        SP_822F4CC8 sp;

        o = fn_822F9B78(&sp, p->weak)->ptr;
        r = o->vt->fc(o);
        if (sp.rep != 0) {
            fn_822315A0(sp.rep);
        }
    }
    return r;
}
