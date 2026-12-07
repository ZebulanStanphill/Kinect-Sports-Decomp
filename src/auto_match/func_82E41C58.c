#include <string.h>

typedef struct Guid_82E41C58 {
    unsigned int v[4];
} Guid_82E41C58;

typedef struct Obj_82E41C58 Obj_82E41C58;

typedef struct ObjVt_82E41C58 {
    void (*DeletingDtor)(Obj_82E41C58 *self, int flags);
} ObjVt_82E41C58;

struct Obj_82E41C58 {
    ObjVt_82E41C58 *vt;
};

typedef struct Inner_82E41C58 Inner_82E41C58;

typedef struct InnerVt_82E41C58 {
    void *pad0[2];
    unsigned int (*Release)(Inner_82E41C58 *self); /* 0x08 */
    void *pad1[30];
    int (*GetGuid)(Inner_82E41C58 *self, Guid_82E41C58 *g); /* 0x84 */
} InnerVt_82E41C58;

struct Inner_82E41C58 {
    InnerVt_82E41C58 *vt;
};

typedef struct Src_82E41C58 Src_82E41C58;

typedef struct SrcVt_82E41C58 {
    void *pad0[34];
    unsigned short (*GetIndex)(Src_82E41C58 *self); /* 0x88 */
    void *pad1;
    int (*GetInner)(Src_82E41C58 *self, Inner_82E41C58 **out); /* 0x90 */
} SrcVt_82E41C58;

struct Src_82E41C58 {
    SrcVt_82E41C58 *vt;
};

typedef struct Self_82E41C58 {
    char pad0[0x58];
    __int64 v58; /* 0x58 */
    char pad1[0x6c - 0x60];
    Obj_82E41C58 *objs[0x80]; /* 0x6c */
    char pad2[0x5a4 - 0x26c];
    int f5a4; /* 0x5a4 */
} Self_82E41C58;

extern void *fn_82E50BE8(int size, int a, int b, int c, int d);
extern Obj_82E41C58 *fn_82E75AC8(void *mem, Src_82E41C58 *src, int p4, __int64 v, int p2, Self_82E41C58 *self,
                                 int *phr);
extern Obj_82E41C58 *fn_82E75CF8(void *mem, Src_82E41C58 *src, int p4, __int64 v, int p2, Self_82E41C58 *self,
                                 int *phr);
extern Obj_82E41C58 *fn_82E76168(void *mem, Src_82E41C58 *src, int p4, __int64 v, int p2, Self_82E41C58 *self,
                                 int *phr);

extern Guid_82E41C58 lbl_8202E618;
extern unsigned char lbl_821537A8[];
extern unsigned char lbl_821537B8[];

int fn_82E41C58(Self_82E41C58 *self, int p2, Src_82E41C58 *src, int p4)
{
    int hr;
    Inner_82E41C58 *inner;
    Guid_82E41C58 guid;
    Obj_82E41C58 *obj;
    unsigned short idx;
    void *mem;

    if (src == 0)
        return (int)0x80070057;

    hr = 0;
    obj = 0;
    inner = 0;

    idx = src->vt->GetIndex(src);
    if (hr < 0)
        goto Cleanup;
    if (idx == 0 || idx > 0x7f) {
        hr = (int)0xC00D36B3;
        goto Cleanup;
    }
    hr = src->vt->GetInner(src, &inner);
    if (hr < 0)
        goto Cleanup;
    if (inner == 0) {
        hr = (int)0xC00D36BB;
        goto Cleanup;
    }
    guid = lbl_8202E618;
    hr = inner->vt->GetGuid(inner, &guid);
    if (hr < 0)
        goto Cleanup;

    if (memcmp(lbl_821537A8, &guid, sizeof(guid)) == 0) {
        mem = fn_82E50BE8(0x80, 0, 0, 0, 0);
        if (mem != 0)
            obj = fn_82E75CF8(mem, src, p4, self->v58, p2, self, &hr);
        else
            obj = 0;
    } else if (memcmp(lbl_821537B8, &guid, sizeof(guid)) == 0) {
        mem = fn_82E50BE8(0x78, 0, 0, 0, 0);
        if (mem != 0)
            obj = fn_82E76168(mem, src, p4, self->v58, p2, self, &hr);
        else
            obj = 0;
    } else {
        mem = fn_82E50BE8(0x68, 0, 0, 0, 0);
        if (mem != 0)
            obj = fn_82E75AC8(mem, src, p4, self->v58, p2, self, &hr);
        else
            obj = 0;
    }
    if (obj == 0) {
        hr = (int)0x8007000E;
        goto Cleanup;
    }
    if (hr >= 0)
        self->objs[idx] = obj;

Cleanup:
    if (inner != 0) {
        inner->vt->Release(inner);
        inner = 0;
    }
    if (hr < 0 && obj != 0)
        obj->vt->DeletingDtor(obj, 1);
    self->f5a4 = 0;
    return hr;
}
