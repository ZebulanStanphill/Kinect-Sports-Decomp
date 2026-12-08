typedef struct Lock_82A4C068 Lock_82A4C068;
typedef struct LockVT_82A4C068 {
    void *pad0[2];
    void (*lock)(Lock_82A4C068 *self);          /* 0x08 */
    void *pad1[2];
    void (*unlock)(Lock_82A4C068 *self);        /* 0x14 */
} LockVT_82A4C068;
struct Lock_82A4C068 {
    LockVT_82A4C068 *vt;
};

typedef struct Base_82A4C068 Base_82A4C068;
typedef struct BaseVT_82A4C068 {
    void (*release)(Base_82A4C068 *self, int flags);
} BaseVT_82A4C068;
struct Base_82A4C068 {
    BaseVT_82A4C068 *vt;
};

typedef struct Obj_82A4C068 Obj_82A4C068;
typedef struct ObjVT_82A4C068 {
    void *pad0;
    int (*init)(Obj_82A4C068 *self, void *a, int b, void *c, unsigned int rate, void *d);
} ObjVT_82A4C068;
struct Obj_82A4C068 {
    ObjVT_82A4C068 *vt;
    Base_82A4C068 base;
};

typedef struct Format_82A4C068 {
    char pad0[0x64];
    unsigned int f64;
    unsigned int f68;
} Format_82A4C068;

typedef struct Self_82A4C068 {
    char pad0[0xc];
    int fc;
    char pad1[0x1c - 0x10];
    Lock_82A4C068 lock;                         /* 0x01c */
    char pad2[0x48 - 0x20];
    Format_82A4C068 *format;                    /* 0x048 */
    char pad3[0x154 - 0x4c];
    int list;                                   /* 0x154 */
    char pad4[0x17c - 0x158];
    int state;                                  /* 0x17c */
} Self_82A4C068;

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *heap, int size, int tag, int flags);
extern Obj_82A4C068 *fn_82A5D580(void *mem, Lock_82A4C068 *lock, int *owner);
extern void *fn_82A598F0(int *list, Obj_82A4C068 *obj);
extern void fn_82A4F4E0(void);
int fn_82A4C068(Self_82A4C068 *self, void *a, void *unused, void *c, void *d, Obj_82A4C068 **out)
{
    Lock_82A4C068 *lock = &self->lock;
    Obj_82A4C068 *obj;
    void *mem;
    int hr;

    lock->vt->lock(lock);
    if (self->state != 2)
        goto fail;
    mem = fn_82A3FF60(lbl_83219D50, 0x50, 0x20970006, 0);
    obj = mem != 0 ? fn_82A5D580(mem, lock, &self->fc) : 0;
    if (obj == 0) {
fail:
        hr = 0x8007000e;
    } else {
        unsigned __int64 rate = self->format->f64;
        unsigned int block = self->format->f68;
        hr = obj->vt->init(obj, a, 0, c,
                           (unsigned int)(((unsigned __int64)block / 2 + rate * 1000) / block), d);
        if (hr >= 0) {
            if (fn_82A598F0(&self->list, obj) != 0) {
                hr = 0;
                *out = obj;
                goto done;
            }
            hr = 0x8007000e;
        }
        obj->base.vt->release(&obj->base, 0);
        fn_82A4F4E0();
    }
done:
    lock->vt->unlock(lock);
    return hr;
}
