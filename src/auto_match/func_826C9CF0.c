typedef struct Inner_826C9CF0 {
    char pad0[0x78];
    unsigned int x78;
} Inner_826C9CF0;

struct Sub_826C9CF0;

typedef struct SubVt_826C9CF0 {
    void *slots[11];
    unsigned char (*f2c)(struct Sub_826C9CF0 *self, unsigned int *p, unsigned int v, unsigned char *out);
} SubVt_826C9CF0;

typedef struct Sub_826C9CF0 {
    SubVt_826C9CF0 *vt;
} Sub_826C9CF0;

struct Obj_826C9CF0;

typedef struct ObjVt_826C9CF0 {
    void *slots[22];
    Inner_826C9CF0 *(*f58)(struct Obj_826C9CF0 *self);
} ObjVt_826C9CF0;

typedef struct Obj_826C9CF0 {
    ObjVt_826C9CF0 *vt;
    char pad4[0x64];
    Sub_826C9CF0 sub;
} Obj_826C9CF0;

extern unsigned char fn_82695608(unsigned char *buf, Inner_826C9CF0 *r);
extern void fn_82696330(unsigned char *buf);
extern unsigned char fn_826C98F8(Obj_826C9CF0 *o);

unsigned char fn_826C9CF0(Obj_826C9CF0 *o)
{
    Inner_826C9CF0 *r;
    unsigned char result;
    unsigned char empty;
    unsigned char buf[24];

    if (fn_826C98F8(o) != 0) {
        r = o->vt->f58(o);
        buf[0] = 0;
        if (o->sub.vt->f2c(&o->sub, &r->x78, r->x78 + 0x1e8, buf) != 0) {
            if (buf[0] == 0 || buf[0] == 10) {
                empty = 1;
            } else {
                empty = 0;
            }
            if (empty || fn_82695608(buf, r) == 0) {
                result = 0;
            } else {
                result = 1;
            }
        } else {
            result = 1;
        }
        fn_82696330(buf);
        return result;
    }
    return 0;
}
