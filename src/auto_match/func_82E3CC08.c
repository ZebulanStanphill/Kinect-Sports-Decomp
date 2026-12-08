typedef struct Info_82E3CC08 {
    unsigned short size;
    unsigned short pad2;
    int pad4;
    unsigned __int64 time;
} Info_82E3CC08;

typedef struct Iface_82E3CC08 Iface_82E3CC08;
typedef struct IfaceVt_82E3CC08 {
    void *s[4];
    int (*f10)(Iface_82E3CC08 *self, unsigned __int64 t, unsigned int flag,
               unsigned __int64 *out1, __int64 *out2);
} IfaceVt_82E3CC08;
struct Iface_82E3CC08 {
    IfaceVt_82E3CC08 *vt;
};

typedef struct Obj_82E3CC08 Obj_82E3CC08;
typedef struct ObjVt_82E3CC08 {
    void *s[17];
    int (*f44)(Obj_82E3CC08 *self, Info_82E3CC08 *info, const unsigned char *guid,
               unsigned int *out);
} ObjVt_82E3CC08;
struct Obj_82E3CC08 {
    ObjVt_82E3CC08 *vt;
    int pad4;
    char lock[0x3c];
    unsigned int flags;
    char pad48[0x10];
    __int64 t;
    char pad60[0x14c];
    char sub[4];
};

extern int fn_82E3BF28(void *sub, const unsigned char *guid, Iface_82E3CC08 **out, void *buf);
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern unsigned char lbl_8202E618[];
extern unsigned char lbl_8214C020[];

static __forceinline int cmpguid_82E3CC08(const unsigned char *a, const unsigned char *b)
{
    const unsigned char *e = a + 16;
    int d;
    do {
        d = *a - *b;
        if (d != 0)
            break;
        a++;
        b++;
    } while ((int)a != (int)e);
    return d;
}

int fn_82E3CC08(Obj_82E3CC08 *o, Info_82E3CC08 *info, const unsigned char *guid,
                unsigned __int64 *p4, __int64 *p5, unsigned int *p6)
{
    int hr;
    unsigned __int64 t;
    Iface_82E3CC08 *obj;
    int buf[2];

    fn_82E50CB8(o->lock);
    if (info == 0 || guid == 0 || (p4 == 0 && p6 == 0) || info->size != 0x14 ||
        cmpguid_82E3CC08(lbl_8202E618, guid) != 0) {
        fn_82E50F10(o->lock);
        return 0x80070057;
    }
    hr = 0;
    if (p4 != 0) {
        *p4 = 0;
        t = info->time;
        if (cmpguid_82E3CC08(lbl_8202E618, guid) == 0) {
            t = t / 10000 + o->t;
        }
        obj = 0;
        if (fn_82E3BF28(o->sub, guid, &obj, buf) == 0) {
            hr = 0xC00D4656;
            goto done;
        }
        if (p5 != 0) {
            *p5 = -1;
        }
        hr = obj->vt->f10(obj, t, (o->flags >> 1) & 1, p4, p5);
        if (hr < 0)
            goto done;
        if (p5 != 0) {
            __int64 v = *p5;
            if (v != -1) {
                __int64 m = o->t * 10000;
                if (v > m)
                    *p5 = v - m;
                else
                    *p5 = 0;
            }
        }
    }
    if (p6 != 0) {
        *p6 = 0;
        if (cmpguid_82E3CC08(lbl_8214C020, guid) == 0) {
            hr = o->vt->f44(o, info, guid, p6);
        }
    }
done:
    fn_82E50F10(o->lock);
    return hr;
}
