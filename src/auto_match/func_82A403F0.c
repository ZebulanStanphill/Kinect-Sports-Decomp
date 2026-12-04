typedef struct Sub_82A403F0 Sub_82A403F0;

typedef struct SubVt_82A403F0 {
    void *f0;
    void *f4;
    void (*Begin)(Sub_82A403F0 *self);
    void *fc;
    void *f10;
    void (*End)(Sub_82A403F0 *self);
} SubVt_82A403F0;

struct Sub_82A403F0 {
    SubVt_82A403F0 *vt;
};

typedef struct Dev_82A403F0 Dev_82A403F0;

typedef struct DevVt_82A403F0 {
    void *f0[0x34 / 4];
    void (*Process)(Dev_82A403F0 *self, int item); /* 0x34 */
    void *f38[2];
    void (*Lock)(Dev_82A403F0 *self);   /* 0x40 */
    void (*Unlock)(Dev_82A403F0 *self); /* 0x44 */
} DevVt_82A403F0;

struct Dev_82A403F0 {
    DevVt_82A403F0 *vt;
};

typedef struct Obj_82A403F0 {
    char pad0[0x2c];
    Sub_82A403F0 sub; /* 0x2c */
    char pad30[0xb0 - 0x30];
    Dev_82A403F0 *dev; /* 0xb0 */
    char padb4[0x3ea0 - 0xb4];
    int queue; /* 0x3ea0 */
} Obj_82A403F0;

extern int fn_82A1E338(int a, int b);
extern int fn_82A1E3B8(int a);
extern int fn_82A476E0(int *queue, int *out);

void fn_82A403F0(Obj_82A403F0 *p)
{
    int *queue = &p->queue;
    int item = 0;

    if (fn_82A476E0(queue, &item) != 0) {
        int old = fn_82A1E3B8(-2);
        Sub_82A403F0 *s;
        fn_82A1E338(-2, 0xf);
        p->dev->vt->Lock(p->dev);
        s = &p->sub;
        s->vt->Begin(s);
        do {
            p->dev->vt->Process(p->dev, item);
        } while (fn_82A476E0(queue, &item) != 0);
        s->vt->End(s);
        p->dev->vt->Unlock(p->dev);
        fn_82A1E338(-2, old);
    }
}
