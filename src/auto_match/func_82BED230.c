typedef struct Vt0_82BED230 {
    void (*destroy)(void *self, int flags);
} Vt0_82BED230;

typedef struct Obj_82BED230 {
    Vt0_82BED230 *vt;
} Obj_82BED230;

typedef struct ClockVt_82BED230 {
    void *slot0;
    __int64 (*get)(void *self);
} ClockVt_82BED230;

typedef struct Clock_82BED230 {
    ClockVt_82BED230 *vt;
} Clock_82BED230;

typedef struct Entry_82BED230 {
    int pad0[4];
    __int64 time;       /* 0x10 */
    unsigned int count; /* 0x18 */
    char *name;         /* 0x1c */
} Entry_82BED230;

typedef struct Self_82BED230 {
    int pad0[2];
    int ctx8;              /* 0x08 */
    int map[16];           /* 0x0c */
    Clock_82BED230 *clock; /* 0x4c */
    int state;             /* 0x50 */
} Self_82BED230;

typedef void (*Callback_82BED230)(unsigned int key, int a, int ctx);

extern int fn_82BF7540(void *map, unsigned int *key, Entry_82BED230 **out);
extern void *fn_82BE56B0(int size);
extern Obj_82BED230 *fn_82BF7B48(void *mem, unsigned int key, int a, char *name, Callback_82BED230 cb,
                                 int ctx);
extern int fn_82BECB18(Self_82BED230 *self, Obj_82BED230 *o);
extern void fn_82BE8D50(Obj_82BED230 *o);

int fn_82BED230(Self_82BED230 *self, unsigned int key, Callback_82BED230 cb, int ctx)
{
    if (self->state != 2) {
        Entry_82BED230 *found = 0;
        if (fn_82BF7540(self->map, &key, &found) != 0) {
            Entry_82BED230 *e = found;
            e->time = self->clock->vt->get(self->clock);
            if (cb != 0) {
                if (e->count != 0 && e->name != 0 && *e->name != 0) {
                    void *mem = fn_82BE56B0(0x1c);
                    Obj_82BED230 *o;
                    if (mem != 0) {
                        char *name = e->name;
                        o = fn_82BF7B48(mem, key, self->ctx8, name, cb, ctx);
                    } else {
                        o = 0;
                    }
                    if (o == 0)
                        return 0;
                    if (fn_82BECB18(self, o) == 0) {
                        o->vt->destroy(o, 1);
                        return 0;
                    }
                    fn_82BE8D50(o);
                } else {
                    cb(key, 0, ctx);
                }
            }
            return 1;
        }
    }
    return 0;
}
