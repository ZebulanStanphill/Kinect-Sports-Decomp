typedef unsigned __int64 U64;

typedef struct Obj_82F392A8 Obj_82F392A8;

typedef struct ObjVtbl_82F392A8 {
    void *s0[3];
    int (*GetGuid)(Obj_82F392A8 *self, unsigned char *guid);
    void *s4;
    int (*GetSize)(Obj_82F392A8 *self, int a, U64 *size);
    void *s6;
    int (*Read)(Obj_82F392A8 *self, unsigned int dst, unsigned int len, unsigned int *got);
} ObjVtbl_82F392A8;

struct Obj_82F392A8 {
    ObjVtbl_82F392A8 *vt;
};

typedef struct Info_82F392A8 {
    U64 size;
    U64 extra;
} Info_82F392A8;

typedef struct Self_82F392A8 Self_82F392A8;

typedef struct SelfVtbl_82F392A8 {
    void *s0[11];
    int (*GetInfo)(Self_82F392A8 *self, Info_82F392A8 *info);
} SelfVtbl_82F392A8;

struct Self_82F392A8 {
    SelfVtbl_82F392A8 *vt;
    int pad4;
    char list[0x68];
    unsigned int count;
};

extern int fn_82F377E8(void *list, unsigned int idx, Obj_82F392A8 ***out);
extern int fn_82F39000(Self_82F392A8 *self);
extern int fn_82F40450(Obj_82F392A8 *obj, int a);
extern unsigned char lbl_820ED0A8[];

int fn_82F392A8(Self_82F392A8 *self, unsigned int dst, unsigned int len, unsigned int *outLen)
{
    int hr;
    unsigned int count;
    unsigned int i;
    unsigned int total;
    Obj_82F392A8 **pp;
    Obj_82F392A8 *obj;
    unsigned int got;
    U64 size;
    Info_82F392A8 info;
    unsigned char guid[16];

    if (outLen == 0 || dst == 0 || len == 0) {
        return (int)0x80070057;
    }
    hr = fn_82F39000(self);
    if (hr < 0) {
        return hr;
    }
    hr = self->vt->GetInfo(self, &info);
    if (hr < 0) {
        return hr;
    }
    if ((U64)len < info.size) {
        return (int)0xC00D36B1;
    }
    count = self->count;
    total = 0;
    for (i = 0; i < count; i++) {
        const unsigned char *p;
        const unsigned char *q;
        int d;
        unsigned int n;

        fn_82F377E8(self->list, i, &pp);
        obj = *pp;
        if (obj == 0) {
            hr = (int)0x8000FFFF;
            break;
        }
        hr = obj->vt->GetGuid(obj, guid);
        if (hr < 0) {
            break;
        }
        size = 0;
        hr = obj->vt->GetSize(obj, 0, &size);
        if (hr < 0) {
            break;
        }
        if (size >= 0x100000000ULL) {
            return (int)0xC00D3A9A;
        }
        hr = obj->vt->Read(obj, dst, len - total, &got);
        if (hr < 0) {
            break;
        }
        p = lbl_820ED0A8;
        q = guid;
        do {
            d = *p - *q;
            if (d != 0) {
                break;
            }
            p++;
            q++;
        } while (p != lbl_820ED0A8 + 16);
        if (d == 0) {
            hr = fn_82F40450(obj, 0);
            if (hr < 0) {
                break;
            }
        }
        n = (unsigned int)size;
        total += n;
        dst += n;
    }
    *outLen = total;
    return hr;
}
