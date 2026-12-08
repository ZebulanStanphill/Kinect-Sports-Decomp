typedef unsigned __int64 U64;

typedef struct Obj_82E24438 Obj_82E24438;
typedef struct ObjVt_82E24438 {
    void *pad0[2];
    int (*Release)(Obj_82E24438 *self);                                   /* 0x08 */
    int (*Lock)(Obj_82E24438 *self, void **data, int flags, unsigned int *size); /* 0x0c */
    int (*Unlock)(Obj_82E24438 *self);                                    /* 0x10 */
} ObjVt_82E24438;
struct Obj_82E24438 { ObjVt_82E24438 *vt; };

typedef struct A_82E24438 A_82E24438;
typedef struct AVt_82E24438 {
    void *pad0[4];
    int (*f10)(A_82E24438 *self, U64 *out);                               /* 0x10 */
    void *pad14[2];
    int (*f1c)(A_82E24438 *self, U64 v);                                  /* 0x1c */
    void *pad20[4];
    int (*f30)(A_82E24438 *self, void *data, unsigned int size, unsigned int *out); /* 0x30 */
} AVt_82E24438;
struct A_82E24438 { AVt_82E24438 *vt; };

typedef struct B_82E24438 B_82E24438;
typedef struct BVt_82E24438 {
    void *pad0[14];
    int (*f38)(B_82E24438 *self, U64 *out);                               /* 0x38 */
    int (*f3c)(B_82E24438 *self, Obj_82E24438 *obj, int flags);           /* 0x3c */
} BVt_82E24438;
struct B_82E24438 { BVt_82E24438 *vt; };

typedef struct Self_82E24438 {
    char pad0[0x100];
    B_82E24438 *b;      /* 0x100 */
    A_82E24438 *a;      /* 0x104 */
} Self_82E24438;

extern int fn_82E32058(unsigned int v, Obj_82E24438 **out);

int fn_82E24438(Self_82E24438 *self)
{
    U64 v60 = 0;
    U64 v68 = 0;
    Obj_82E24438 *obj = 0;
    void *data = 0;
    unsigned int size = 0;
    unsigned int out = 0;
    int hr;

    hr = self->a->vt->f10(self->a, &v60);
    if (hr >= 0) {
        hr = self->a->vt->f1c(self->a, v60);
        if (hr >= 0) {
            hr = self->b->vt->f38(self->b, &v68);
            if (hr >= 0) {
                hr = fn_82E32058((unsigned int)v68, &obj);
                if (hr >= 0) {
                    hr = self->b->vt->f3c(self->b, obj, 0);
                    if (hr >= 0) {
                        hr = obj->vt->Lock(obj, &data, 0, &size);
                        if (hr >= 0) {
                            hr = self->a->vt->f30(self->a, data, size, &out);
                            if (hr >= 0) {
                                hr = obj->vt->Unlock(obj);
                                if (hr >= 0)
                                    data = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (data != 0)
        obj->vt->Unlock(obj);
    if (obj != 0)
        obj->vt->Release(obj);
    return hr;
}
