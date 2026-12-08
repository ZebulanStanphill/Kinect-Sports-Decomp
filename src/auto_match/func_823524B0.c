typedef struct Vt_823524B0_A {
    void *slot0;
    void (*Update)(struct Obj_823524B0 *self, float dt);
} Vt_823524B0_A;

typedef struct Obj_823524B0 {
    Vt_823524B0_A *vt;
    char pad04[0xa48 - 0x4];
    union {
        unsigned int ustate; /* 0xa48 */
        int istate;
    } s;
    char pad4c[0xa58 - 0xa4c];
    int busy;                /* 0xa58 */
    int enabled;             /* 0xa5c */
} Obj_823524B0;

typedef struct Vt_823524B0_B {
    void *slots[7];
    void (*Update)(struct Child_823524B0 *self, float dt); /* 0x1c */
} Vt_823524B0_B;

typedef struct Child_823524B0 {
    Vt_823524B0_B *vt;
} Child_823524B0;

typedef struct Owner_823524B0 {
    char pad00[0x8];
    int state;                     /* 0x8 */
    int prevState;                 /* 0xc */
    char pad10[0x18 - 0x10];
    Child_823524B0 *child;         /* 0x18 */
    char pad1c[0x288 - 0x1c];
    int obj;                       /* 0x288 */
    char pad28c[0x354 - 0x28c];
    int f354;                      /* 0x354 */
    char pad358[0x390 - 0x358];
    float time;                    /* 0x390 */
} Owner_823524B0;

extern float fn_82351DC8(Owner_823524B0 *p);
extern void fn_8227B5E0(Obj_823524B0 *o);

void fn_823524B0(Owner_823524B0 *p, float dt)
{
    int done;
    float lim;
    int o;
    int active;

    done = 0;
    lim = fn_82351DC8(p);
    o = p->obj;
    if (o != 0) {
        if (((Obj_823524B0 *)o)->s.ustate < 2) {
            active = 1;
        } else {
            if (((Obj_823524B0 *)o)->s.ustate == 6)
                goto fail;
            active = ((Obj_823524B0 *)o)->enabled;
        }
        if (active != 0 && ((Obj_823524B0 *)o)->busy == 0) {
            if (((Obj_823524B0 *)o)->s.istate == 4 && p->time < lim) {
                p->time += dt;
                if (p->time >= lim) {
                    p->time = lim;
                    fn_8227B5E0((Obj_823524B0 *)p->obj);
                }
            }
            ((Obj_823524B0 *)p->obj)->vt->Update((Obj_823524B0 *)p->obj, dt);
            goto next;
        }
    }
fail:
    done = 1;
next:
    if (p->child != 0) {
        p->child->vt->Update(p->child, dt);
    }
    if (done && p->state != 6) {
        p->prevState = p->state;
        p->state = 6;
        p->f354 = 0;
    }
}
