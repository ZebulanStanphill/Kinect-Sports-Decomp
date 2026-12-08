typedef struct Par_8248AEC8 {
    char pad0[8];
    int refs;
} Par_8248AEC8;

typedef struct Obj_8248AEC8 {
    void *vt;
    float f4;
    int id;
    int c;
    int d;
    Par_8248AEC8 *p;
} Obj_8248AEC8;

typedef struct Rep_8248AEC8 {
    void *vt;
    int uses;
    int weak;
    Obj_8248AEC8 obj;
} Rep_8248AEC8;

typedef struct Out_8248AEC8 {
    Obj_8248AEC8 *obj;
    Rep_8248AEC8 *rep;
} Out_8248AEC8;

extern "C" void *fn_8265C9E0(int);
extern "C" char lbl_821BEA18[];
extern "C" char lbl_821BEA3C[];
extern "C" float ltcg_pool_0_0f;
extern "C" int lbl_83297724;

extern "C" Out_8248AEC8 *fn_8248AEC8(Out_8248AEC8 *out, Par_8248AEC8 *par)
{
    Rep_8248AEC8 *r;
    Obj_8248AEC8 *o;
    int id;

    r = (Rep_8248AEC8 *)fn_8265C9E0(0x24);
    if (r != 0) {
        r->uses = 1;
        r->vt = lbl_821BEA3C;
        r->weak = 1;
        o = (Obj_8248AEC8 *)((unsigned int)r + sizeof(void *) + 2 * sizeof(int));
        if (o != 0) {
            o->p = par;
            void *vt = lbl_821BEA18;
            id = lbl_83297724;
            o->c = 0;
            o->vt = vt;
            o->f4 = ltcg_pool_0_0f;
            o->d = 0;
            o->id = id;
            int refs = par->refs + 1;
            lbl_83297724 = id + 1;
            par->refs = refs;
        }
    } else {
        r = 0;
    }
    out->rep = r;
    out->obj = (Obj_8248AEC8 *)((unsigned int)r + sizeof(void *) + 2 * sizeof(int));
    return out;
}
