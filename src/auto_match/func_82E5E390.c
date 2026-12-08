typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;

typedef struct { U64 a, b; } Key_82E5E390;
typedef struct { U32 w[4]; } Guid_82E5E390;
typedef struct Obj_82E5E390 { void **vt; } Obj_82E5E390;

extern Guid_82E5E390 lbl_8202E618;
extern Key_82E5E390 lbl_8214C2B0;
extern Key_82E5E390 lbl_8214C290;
extern Key_82E5E390 lbl_8214C2A0;
extern unsigned char lbl_821537B8[];

extern int fn_82E5E288(Obj_82E5E390 *obj, const Key_82E5E390 *key);
extern int fn_82E5E1F0(Obj_82E5E390 *obj, const Key_82E5E390 *key, U32 *out, int flags);

typedef void (*ReleaseFn_82E5E390)(Obj_82E5E390 *);
typedef int (*GetCountFn_82E5E390)(Obj_82E5E390 *, U32 *);
typedef int (*GetItemFn_82E5E390)(Obj_82E5E390 *, U32, U16 *, Obj_82E5E390 **);
typedef int (*GetSubFn_82E5E390)(Obj_82E5E390 *, Obj_82E5E390 **);
typedef int (*GetGuidFn_82E5E390)(Obj_82E5E390 *, Guid_82E5E390 *);
typedef int (*SetFn_82E5E390)(Obj_82E5E390 *, Key_82E5E390, int, int, int);

static __forceinline int Cmp16_82E5E390(const unsigned char *p, const unsigned char *q)
{
    const unsigned char *e = p + 16;
    int d;
    do {
        d = *p - *q;
        if (d != 0)
            break;
        p++;
        q++;
    } while ((int)p != (int)e);
    return d;
}

int fn_82E5E390(Obj_82E5E390 *self)
{
    Guid_82E5E390 guid;
    U16 kind;
    Obj_82E5E390 *item;
    Obj_82E5E390 *sub;
    U32 a;
    U32 b;
    U32 count;
    U32 ta;
    U32 tb;
    U32 m;
    U32 i;
    int hr;

    count = 0;
    guid = lbl_8202E618;
    item = 0;
    kind = 0;
    sub = 0;
    a = 0;
    b = 0;
    hr = ((GetCountFn_82E5E390)self->vt[0x84 / 4])(self, &count);
    if (hr >= 0) {
        for (i = 0; i < count; i++) {
            if (item != 0) {
                ((ReleaseFn_82E5E390)item->vt[2])(item);
                item = 0;
            }
            hr = ((GetItemFn_82E5E390)self->vt[0x88 / 4])(self, i, &kind, &item);
            if (hr < 0)
                break;
            if (fn_82E5E288(item, &lbl_8214C2B0) == 0) {
                if (sub != 0) {
                    ((ReleaseFn_82E5E390)sub->vt[2])(sub);
                    sub = 0;
                }
                hr = ((GetSubFn_82E5E390)item->vt[0x90 / 4])(item, &sub);
                if (hr < 0)
                    break;
                hr = ((GetGuidFn_82E5E390)sub->vt[0x84 / 4])(sub, &guid);
                if (hr < 0)
                    break;
                if (Cmp16_82E5E390(lbl_821537B8, (const unsigned char *)&guid) == 0) {
                    ta = (((U32)fn_82E5E1F0(item, &lbl_8214C290, &a, 0) >> 31) - 1) & a;
                    a = ta;
                    tb = (((U32)fn_82E5E1F0(item, &lbl_8214C2A0, &b, 0) >> 31) - 1) & b;
                    b = tb;
                    m = tb;
                    if (ta > m)
                        m = ta;
                    if (m >= 100000 || m == 0) {
                        hr = ((SetFn_82E5E390)item->vt[0xa0 / 4])(item, lbl_8214C2B0, 2, 0, 0);
                        if (hr < 0)
                            break;
                    }
                }
            }
        }
    }
    if (item != 0) {
        ((ReleaseFn_82E5E390)item->vt[2])(item);
        item = 0;
    }
    if (sub != 0) {
        ((ReleaseFn_82E5E390)sub->vt[2])(sub);
    }
    return hr;
}
