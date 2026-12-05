/* Allocates and initialises an 0x50-byte state object, fills the callback table, copies 0x2c bytes
   of the state to dst and primes it twice unless it already has a handle (HRESULT). */
#include <string.h>

typedef struct Obj_82C12B70 {
    unsigned __int64 q0; /* 0x00 */
    int f8;              /* 0x08 */
    int fc;              /* 0x0c, start of the 0x2c bytes copied to dst */
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    void *f40; /* 0x40 */
    void *f44; /* 0x44 */
    unsigned __int64 q48;
} Obj_82C12B70;

typedef struct Out_82C12B70 {
    void *callbacks[5]; /* 0x00 */
    Obj_82C12B70 *obj;  /* 0x14 */
} Out_82C12B70;

extern int fn_82C10AD0(void *ctx, int tag, unsigned int size, Obj_82C12B70 **out);
extern void fn_82C127B8(void);
extern void fn_82C12A58(void);
extern void fn_82C12820(void);
extern void fn_82C12840(void);
extern int fn_82C12850(Obj_82C12B70 *obj);
extern void fn_82D7E470(void);
extern int fn_82C105F0(void *ctx, int tag, void (*callback)(void), Obj_82C12B70 *obj);

int fn_82C12B70(Out_82C12B70 *out, int a, int b, void *dst, void *ctx)
{
    Obj_82C12B70 *obj = 0;
    int hr;
    char n;

    hr = fn_82C10AD0(ctx, 3, sizeof(Obj_82C12B70), &obj);
    if (hr < 0)
        return hr;
    memset(obj, 0, sizeof(Obj_82C12B70));
    out->callbacks[0] = (void *)fn_82C127B8;
    out->callbacks[1] = (void *)fn_82C12A58;
    out->callbacks[2] = (void *)fn_82C12820;
    out->callbacks[3] = (void *)fn_82C12840;
    out->callbacks[4] = (void *)fn_82C12840;
    obj->q0 = 0;
    obj->f8 = 0;
    obj->fc = 1;
    obj->f10 = 1;
    obj->f14 = 0;
    obj->f1c = 10;
    obj->f20 = 0x14;
    obj->f24 = -1;
    obj->f28 = -1;
    obj->f2c = -1;
    obj->f30 = -1;
    obj->f34 = 0x200;
    obj->f38 = a;
    obj->f3c = b;
    obj->f40 = ctx;
    memcpy(dst, &obj->fc, 0x2c);
    out->obj = obj;
    if (obj->f44 == 0) {
        for (n = 0; n < 2; n++) {
            hr = fn_82C12850(obj);
            if (hr < 0)
                return hr;
        }
    }
    return fn_82C105F0(ctx, 6, fn_82D7E470, obj);
}
