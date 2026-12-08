typedef struct Object_824A6B70 Object_824A6B70;

typedef struct {
    void (*destroy)(Object_824A6B70 *self);
} ObjectVtbl_824A6B70;

struct Object_824A6B70 {
    ObjectVtbl_824A6B70 *vt;
};

typedef struct Name_824A6B70 {
    char data[0x30];
} Name_824A6B70;

typedef struct State_824A6B70 {
    char pad00[0x20];
    float level; /* 0x20 */
    float low;   /* 0x24 */
    float high;  /* 0x28 */
    char pad2C[0x4];
    int handle;               /* 0x30 */
    Object_824A6B70 *lowObj;  /* 0x34 */
    Object_824A6B70 *highObj; /* 0x38 */
} State_824A6B70;

typedef struct Owner_824A6B70 {
    char pad00[0x3c];
    State_824A6B70 *state; /* 0x3c */
} Owner_824A6B70;

extern float ltcg_pool_0_0f;
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern void fn_824A75E0(Owner_824A6B70 *self);
extern unsigned char fn_82536358(Object_824A6B70 *obj);
extern void fn_82536288(Object_824A6B70 **obj);
extern int fn_82292AE8(void);
extern void fn_82292780(Name_824A6B70 *name, int src);
extern int fn_828647D8(Name_824A6B70 *name);
extern void fn_82864898(Name_824A6B70 *name);
extern Object_824A6B70 *fn_82535298(int *h, int id, void *a, void *b);

void fn_824A6B70(Owner_824A6B70 *self)
{
    State_824A6B70 *state = self->state;
    int aboveLow;
    int aboveHigh;
    Name_824A6B70 highName;
    Name_824A6B70 lowName;

    if (state->level <= ltcg_pool_0_0f) {
        return;
    }
    aboveLow = state->low > ltcg_pool_0_0f && self->state->low < self->state->level;
    aboveHigh = state->high > ltcg_pool_0_0f && self->state->high < self->state->level;
    if (aboveLow) {
        if (aboveHigh) {
            Object_824A6B70 *obj;
            fn_824A75E0(self);
            obj = self->state->highObj;
            if (obj != 0) {
                if (fn_82536358(obj)) {
                    obj->vt->destroy(obj);
                    fn_82536288(&self->state->highObj);
                }
                self->state->highObj = 0;
            }
            return;
        }
    } else if (aboveHigh) {
        fn_824A75E0(self);
        if (self->state->highObj == 0) {
            State_824A6B70 *s;
            int base;
            int id;
            int h;
            Object_824A6B70 *obj;
            base = fn_82292AE8();
            fn_82292780(&highName, base + 0x28);
            s = self->state;
            id = fn_828647D8(&highName);
            h = s->handle;
            obj = fn_82535298(&h, id, lbl_83296BC0, lbl_83296BD0);
            self->state->highObj = obj;
            fn_82864898(&highName);
        }
        return;
    }
    {
        Object_824A6B70 *obj = state->highObj;
        if (obj != 0) {
            if (fn_82536358(obj)) {
                obj->vt->destroy(obj);
                fn_82536288(&self->state->highObj);
            }
            self->state->highObj = 0;
        }
    }
    if (aboveLow) {
        if (self->state->lowObj == 0) {
            State_824A6B70 *s;
            int base;
            int id;
            int h;
            Object_824A6B70 *obj;
            base = fn_82292AE8();
            fn_82292780(&lowName, base + 0x28);
            s = self->state;
            id = fn_828647D8(&lowName);
            h = s->handle;
            obj = fn_82535298(&h, id, lbl_83296BC0, lbl_83296BD0);
            self->state->lowObj = obj;
            fn_82864898(&lowName);
        }
    } else {
        fn_824A75E0(self);
    }
}
