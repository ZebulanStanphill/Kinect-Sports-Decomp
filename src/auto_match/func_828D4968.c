typedef struct Node_828D4968 {
    struct Node_828D4968 *left;
    struct Node_828D4968 *parent;
    struct Node_828D4968 *right;
    int key;
    void *v10;
    void *v14;
} Node_828D4968;

typedef struct Map_828D4968 {
    int pad0;
    Node_828D4968 *head;
} Map_828D4968;

typedef struct Result_828D4968 {
    unsigned char ok;
    unsigned char pad[3];
} Result_828D4968;

struct Obj_828D4968;
typedef struct ObjVt_828D4968 {
    void *s00[8];
    void (*get20)(Result_828D4968 *res, struct Obj_828D4968 *self);
    void *s24[2];
    void (*get2c)(float *res, struct Obj_828D4968 *self);
} ObjVt_828D4968;

typedef struct Obj_828D4968 {
    ObjVt_828D4968 *vt;
    unsigned char pad04[0x5C];
    unsigned __int64 time60;
} Obj_828D4968;

typedef struct Inner_828D4968 {
    unsigned char pad00[0x38];
    void *p38;
} Inner_828D4968;

typedef struct Ref_828D4968 {
    unsigned char pad00[0x34];
    Inner_828D4968 *p34;
} Ref_828D4968;

typedef struct Entity_828D4968 {
    unsigned char pad00[0x8C];
    float f8c;
} Entity_828D4968;

struct Self_828D4968;
typedef struct SelfVt_828D4968 {
    void *s00[6];
    unsigned char (*f18)(struct Self_828D4968 *self);
} SelfVt_828D4968;

typedef struct Self_828D4968 {
    SelfVt_828D4968 *vt;
    unsigned char pad04[0x20C];
    Node_828D4968 *head210;
} Self_828D4968;

typedef struct Mgr_828D4968 {
    unsigned char pad00[0x98];
    Node_828D4968 *head98;
} Mgr_828D4968;

typedef struct Info_828D4968 {
    unsigned char pad00[0x38];
    unsigned char active;
} Info_828D4968;

struct Timer_828D4968;
typedef struct TimerVt_828D4968 {
    void *s00[2];
    float (*f8)(struct Timer_828D4968 *self);
    unsigned __int64 (*fc)(struct Timer_828D4968 *self);
} TimerVt_828D4968;

typedef struct Timer_828D4968 {
    TimerVt_828D4968 *vt;
} Timer_828D4968;

extern void fn_82248B90(Node_828D4968 **it);
extern void fn_8288BD68(Node_828D4968 **it);
extern void fn_82381BC0(Node_828D4968 **it);
extern int fn_823AA970(void *p);
extern Timer_828D4968 *fn_825089A0(void);
extern unsigned int fn_8287C2C0(float f);
extern unsigned char fn_8288D868(Obj_828D4968 *o);
extern Info_828D4968 *fn_8288DD10(Mgr_828D4968 *m, int key);
extern unsigned int fn_8288DD48(Mgr_828D4968 *m, int key);
extern unsigned int fn_8288DDA0(Mgr_828D4968 *m, int key);
extern Map_828D4968 *fn_8288F948(Mgr_828D4968 *m, int key);
extern Map_828D4968 *fn_8288F9A0(Mgr_828D4968 *m, int key);
extern void fn_82893F40(Obj_828D4968 *o, Entity_828D4968 *e, int z);
extern unsigned int fn_8289F0B8(Self_828D4968 *self);
extern Mgr_828D4968 *fn_828A12E8(Self_828D4968 *self);
extern unsigned char fn_828AECA0(Entity_828D4968 *e);
extern unsigned int fn_828AEF00(Entity_828D4968 *e);

extern float lbl_820145BC;
extern float lbl_821961E0;

void fn_828D4968(void *a, Self_828D4968 *self)
{
    Mgr_828D4968 *mgr;
    unsigned int n;
    unsigned __int64 now;
    Timer_828D4968 *tm;
    Node_828D4968 *it;
    Node_828D4968 *it2;
    Node_828D4968 *it3;
    Node_828D4968 *h;
    int key;
    unsigned int a1;
    unsigned int b1;
    Map_828D4968 *map;
    Map_828D4968 *m2;
    Obj_828D4968 *o;
    Obj_828D4968 *bestObj;
    Entity_828D4968 *e;
    Entity_828D4968 *bestEnt;
    Ref_828D4968 *r;
    Result_828D4968 res;
    float fv;
    float best;
    float t0;
    float d;
    float fc;
    float v;
    unsigned int t;
    unsigned int cnt;

    if (self->vt->f18(self) != 0) {
        mgr = fn_828A12E8(self);
        n = fn_8289F0B8(self);
        tm = fn_825089A0();
        now = tm->vt->fc(tm);
        if (n != 0) {
            for (it = fn_828A12E8(self)->head98->left; it != fn_828A12E8(self)->head98;
                 fn_8288BD68(&it)) {
                key = it->key;
                if (fn_8288DD10(mgr, key)->active != 0) {
                    a1 = fn_8288DD48(mgr, key);
                    b1 = fn_8288DDA0(mgr, key);
                    if (b1 >= fn_8287C2C0((float)a1 / (float)n) + 2) {
                        map = fn_8288F9A0(fn_828A12E8(self), key);
                        best = 0.0f;
                        bestObj = 0;
                        h = map->head;
                        it2 = h->left;
                        if (it2 != h) {
                            do {
                                o = (Obj_828D4968 *)it2->v14;
                                o->vt->get20(&res, o);
                                if (res.ok != 0) {
                                    o->vt->get2c(&fv, o);
                                    if (fv > best && fv > 0.0f && now - o->time60 > 5000) {
                                        best = fv;
                                        bestObj = o;
                                    }
                                }
                                fn_82248B90(&it2);
                            } while (it2 != map->head);
                            if (bestObj != 0) {
                                best = 0.0f;
                                bestEnt = 0;
                                m2 = fn_8288F948(fn_828A12E8(self), key);
                                h = self->head210;
                                it3 = h->left;
                                if (it3 != h) {
                                    do {
                                        e = (Entity_828D4968 *)it3->v10;
                                        if (fn_828AECA0(e) != 0) {
                                            t = fn_828AEF00(e);
                                        } else {
                                            t = 0;
                                        }
                                        cnt = 0;
                                        tm = fn_825089A0();
                                        t0 = e->f8c;
                                        d = tm->vt->f8(tm) - t0;
                                        if (t != 0 && d > lbl_821961E0) {
                                            h = m2->head;
                                            it2 = h->left;
                                            if (it2 != h) {
                                                do {
                                                    r = (Ref_828D4968 *)it2->v14;
                                                    if (fn_823AA970(r->p34->p38) == fn_823AA970(e)) {
                                                        cnt++;
                                                    }
                                                    fn_82248B90(&it2);
                                                } while (it2 != m2->head);
                                            }
                                            fc = (float)cnt;
                                            if (fc == 0.0f) {
                                                v = (float)t * lbl_820145BC;
                                            } else {
                                                v = (float)t / fc;
                                            }
                                            if (v > best) {
                                                best = v;
                                                bestEnt = e;
                                            }
                                        }
                                        fn_82381BC0(&it3);
                                    } while (it3 != self->head210);
                                    if (bestEnt != 0 && fn_8288D868(bestObj) != 0) {
                                        fn_82893F40(bestObj, bestEnt, 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
