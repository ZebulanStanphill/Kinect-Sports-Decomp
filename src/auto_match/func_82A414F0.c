typedef struct LockVt_82A414F0 {
    void *pad0[2];
    void (*Enter)(void *self);          /* 0x08 */
    void *pad1[2];
    void (*Leave)(void *self);          /* 0x14 */
} LockVt_82A414F0;

typedef struct Lock_82A414F0 {
    LockVt_82A414F0 *vt;
} Lock_82A414F0;

typedef struct SubVt_82A414F0 {
    void *pad0[19];
    void (*f4c)(void *self, int arg);   /* 0x4c */
    void (*f50)(void *self);            /* 0x50 */
} SubVt_82A414F0;

typedef struct Sub_82A414F0 {
    SubVt_82A414F0 *vt;
} Sub_82A414F0;

struct Obj_82A414F0;

typedef struct ObjVt_82A414F0 {
    void *pad0[29];
    int (*Init)(struct Obj_82A414F0 *self, unsigned int flags, float f,
                int a, int c, int d);   /* 0x74 */
} ObjVt_82A414F0;

typedef struct Obj_82A414F0 {
    ObjVt_82A414F0 *vt;
    Sub_82A414F0 sub;
} Obj_82A414F0;

typedef struct Self_82A414F0 {
    char pad0[0x2c];
    Lock_82A414F0 lock;
    char pad1[0xbc - 0x30];
    char listA[0x1e8 - 0xbc];
    char listB[4];
} Self_82A414F0;

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *heap, int size, unsigned int tag, int flags);
extern void fn_82A40238(int *hr);
extern void fn_82A403F0(Self_82A414F0 *self);
extern int fn_82A442F0(void *list, Obj_82A414F0 *obj);
extern Obj_82A414F0 *fn_82A44520(void *mem, Self_82A414F0 *self, int b);
extern Obj_82A414F0 *fn_82A46ED8(void *mem, Self_82A414F0 *self, int b);
extern int fn_82A484F8(void *list, Obj_82A414F0 *obj);
extern Obj_82A414F0 *fn_82A49038(void *mem, Self_82A414F0 *self, int b);
extern unsigned short fn_82A49AC8(int a);
extern void fn_82A4F4E0(void);

int fn_82A414F0(Self_82A414F0 *self, Obj_82A414F0 **out, int a, unsigned int flags,
                float f, int b, int c, int d)
{
    int hr;
    Obj_82A414F0 *obj;
    void *mem;
    unsigned short type;
    Lock_82A414F0 *lock = &self->lock;

    lock->vt->Enter(lock);
    type = fn_82A49AC8(a);
    if (type == 0x166) {
        mem = fn_82A3FF60(lbl_83219D50, 0x244, 0x20970002, 0);
        if (mem != 0)
            obj = fn_82A49038(mem, self, b);
        else
            obj = 0;
    } else if (type == 0x161 || type == 0x162) {
        mem = fn_82A3FF60(lbl_83219D50, 0x2c0, 0x20970002, 0);
        if (mem != 0)
            obj = fn_82A46ED8(mem, self, b);
        else
            obj = 0;
    } else {
        mem = fn_82A3FF60(lbl_83219D50, 0x1c0, 0x20970002, 0);
        if (mem != 0)
            obj = fn_82A44520(mem, self, b);
        else
            obj = 0;
    }

    if (obj == 0) {
        hr = 0x8007000E;
    } else {
        hr = obj->vt->Init(obj, flags, f, a, c, d);
        if (hr >= 0) {
            if (fn_82A442F0(self->listA, obj) != 0) {
                hr = 0;
                if ((flags & 0x10) == 0 || fn_82A484F8(self->listB, obj) != 0) {
                    hr = 0;
                    *out = obj;
                    goto done;
                }
            }
            hr = 0x8007000E;
        }
        obj->sub.vt->f50(&obj->sub);
        obj->sub.vt->f4c(&obj->sub, 0);
        fn_82A4F4E0();
    }
done:
    lock->vt->Leave(lock);
    if (hr < 0)
        fn_82A403F0(self);
    fn_82A40238(&hr);
    return hr;
}
