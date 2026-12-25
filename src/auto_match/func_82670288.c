typedef struct Obj_82670288 Obj_82670288;

typedef struct Vtbl_82670288 {
    void (*Destroy)(Obj_82670288 *self, int flags);
    unsigned int (*Update)(Obj_82670288 *self);
} Vtbl_82670288;

typedef struct Owner_82670288 {
    unsigned char pad[0x108];
    unsigned char cs[0x1C];
} Owner_82670288;

struct Obj_82670288 {
    Vtbl_82670288 *vt;
    int owner;
    int f8;
    Owner_82670288 *fc;
    unsigned char active;
};

extern int fn_82A1E300();
extern int fn_82BFE530(unsigned int h, Obj_82670288 **out);
extern unsigned int *lbl_831E7B40;
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

static __forceinline void *GetLock_82670288(Obj_82670288 *obj)
{
    if (obj->active) {
        if (obj->owner != 0) {
            return ((Owner_82670288 *)obj->owner)->cs;
        }
        if (obj->fc != 0) {
            return obj->fc->cs;
        }
    }
    return 0;
}

int fn_82670288(void)
{
    unsigned char done;
    Obj_82670288 *obj;
    Obj_82670288 *tmp;
    void *cs;
    unsigned int r;
    unsigned int h;
    int hr;

    done = 0;
    if (lbl_831E7B40 != 0) {
        obj = 0;
        do {
            if (obj == 0) {
                h = *lbl_831E7B40;
                tmp = 0;
                hr = fn_82BFE530(h, &tmp);
                obj = (hr >= 0) ? tmp : 0;
            }
            cs = GetLock_82670288(obj);
            if (cs != 0) {
                RtlEnterCriticalSection(cs);
            }
            r = obj->vt->Update(obj);
            if (cs != 0) {
                RtlLeaveCriticalSection(cs);
            }
            switch (r) {
            case 1:
                fn_82A1E300();
                break;
            case 0:
                obj->vt->Destroy(obj, 1);
                obj = 0;
                break;
            case 2:
                obj->vt->Destroy(obj, 1);
                obj = 0;
                break;
            default:
                done = 1;
                break;
            }
        } while (!done);
    }
    return 0;
}
