extern void fn_82359698(void *obj, int a);

typedef struct Obj Obj;
typedef struct {
    char pad[0x90];
    void (*f90)(Obj *self, int a);
    void *f94;
    int (*f98)(Obj *self, int a);
} ObjVtbl;

typedef struct {
    char pad[0x18];
    struct {
        char pad[0xc];
        int fc;
    } *f18;
} Sub;

struct Obj {
    ObjVtbl *vtbl;
    char pad[0x50];
    void *f54;
    void *f58;
    char pad2[0xd4 - 0x5c];
    Sub *fd4;
};

typedef struct {
    int f0;
    int f4;
    Obj *obj;
    int fc;
    int f10;
} Self;

void fn_823A1868(Self *self)
{
    Obj *obj = self->obj;

    if (obj->f58 == obj->f54 || obj->f58 == 0) {
        if (self->f10 == 0 && obj->vtbl->f98(obj, 1) != 0) {
            self->f10 = 1;
            self->obj->vtbl->f90(self->obj, 0);
        } else if (self->fc != 0 && self->obj->fd4->f18->fc == 0) {
            fn_82359698(self->obj, 3);
        }
    }
}
