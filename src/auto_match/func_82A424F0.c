typedef struct LockVt_82A424F0 {
    void *pad0[2];
    void (*Lock)(void *self);           /* 0x08 */
    void *pad1[2];
    void (*Unlock)(void *self);         /* 0x14 */
} LockVt_82A424F0;

typedef struct Lock_82A424F0 {
    LockVt_82A424F0 *vt;
} Lock_82A424F0;

typedef struct Self_82A424F0 {
    char pad[0x2c];
    Lock_82A424F0 lock;                 /* 0x2c */
} Self_82A424F0;

typedef struct SubVt_82A424F0 {
    void *pad0[19];
    void (*Release2)(void *self, int arg);  /* 0x4c */
    void (*Release1)(void *self);           /* 0x50 */
} SubVt_82A424F0;

typedef struct Sub_82A424F0 {
    SubVt_82A424F0 *vt;
} Sub_82A424F0;

typedef struct Obj_82A424F0 {
    int f0;
    Sub_82A424F0 sub;                   /* 0x04 */
} Obj_82A424F0;

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *heap, int size, int tag, int flags);
extern void fn_82A40238(int *hr);
extern void fn_82A403F0(Self_82A424F0 *self);
extern int fn_82A41E00(Self_82A424F0 *self, int key, int **out);
extern void *fn_82A484F8(void *list, Obj_82A424F0 *obj);
extern int fn_82A4A910(Obj_82A424F0 *obj, int a, int b, int c);
extern Obj_82A424F0 *fn_82A4AA18(void *mem, Self_82A424F0 *self, int key, int v, int a, unsigned int n);
extern void fn_82A4F4E0(void);

int fn_82A424F0(Self_82A424F0 *self, Obj_82A424F0 **out, int p3, unsigned int p4,
                int p5, int p6, int p7, int p8)
{
    int hr;
    int *ctx;
    void *mem;
    Obj_82A424F0 *obj;
    unsigned int rem;
    unsigned int t;
    Lock_82A424F0 *lock = &self->lock;

    lock->vt->Lock(lock);
    rem = p4 % 0x177;
    if (rem != 0) {
        t = p4 - rem;
        if (t < 32000) {
            t += 0x177;
        }
        if (t != p4) {
            p4 = t;
        }
    }
    ctx = 0;
    hr = fn_82A41E00(self, p6, &ctx);
    if (hr >= 0) {
        int *c;
        mem = fn_82A3FF60(lbl_83219D50, 0x94, 0x20970002, 0);
        c = ctx;
        obj = mem ? fn_82A4AA18(mem, self, p6, c[11], p3, p4) : 0;
        if (obj == 0) {
            hr = (int)0x8007000E;
        } else {
            hr = fn_82A4A910(obj, p5, p7, p8);
            if (hr >= 0) {
                if (fn_82A484F8(c + 1, obj) != 0) {
                    *out = obj;
                    hr = 0;
                    goto done;
                }
                hr = (int)0x8007000E;
            }
            {
                Sub_82A424F0 *s = &obj->sub;
                s->vt->Release1(s);
                s->vt->Release2(s, 0);
            }
            fn_82A4F4E0();
        }
    }
done:
    lock->vt->Unlock(lock);
    if (hr < 0) {
        fn_82A403F0(self);
    }
    fn_82A40238(&hr);
    return hr;
}
