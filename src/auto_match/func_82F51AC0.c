#include "xdk/vectorintrinsics.h"

extern long _InterlockedDecrement(long volatile *);
#pragma intrinsic(_InterlockedDecrement)

extern void fn_82F50CC0(void *);
extern __int64 fn_82E581C0(void *);
extern void *fn_823D22D0(void *);
extern void fn_82F50FC8(void *, void *, void *);
extern float fn_824B42C8(__int64);
extern __vector4 *fn_82F564D8(__vector4 *, void *, unsigned int);
extern __vector4 fn_8306ED30(__vector4, __vector4);
extern __vector4 fn_82F534F8(__vector4, float);
extern void fn_824B4298(void *, void *, unsigned int);
extern void *fn_82F57338(void *, void *);
extern void fn_82517978(void *, void *, void *, int);
extern float fn_82F5A6A0(void *, int);
extern void fn_822315A0(void *);

extern float lbl_831BAB30;

typedef struct Obj8Vtable_82F51AC0 {
    void *f0;
    void *f4;
    void (*f8)(void *, void *);
} Obj8Vtable_82F51AC0;

typedef struct Obj8_82F51AC0 {
    Obj8Vtable_82F51AC0 *vt;
} Obj8_82F51AC0;

typedef struct RefCtrlVtable_82F51AC0 {
    void *f0;
    void (*release)(void *);
} RefCtrlVtable_82F51AC0;

typedef struct RefCtrl_82F51AC0 {
    RefCtrlVtable_82F51AC0 *vt;
    int f4;
    long refs;
} RefCtrl_82F51AC0;

typedef struct RefPair_82F51AC0 {
    void *ptr;
    RefCtrl_82F51AC0 *ctrl;
} RefPair_82F51AC0;

typedef struct SharedPair_82F51AC0 {
    void *ptr;
    void *ctrl;
} SharedPair_82F51AC0;

typedef struct Impl_82F51AC0 {
    void *f0;
    int f4;
    Obj8_82F51AC0 *f8;
    int fc;
    unsigned char buf10[0x20];
    __vector4 vec30[20];
    char pad170[0x1d0 - 0x170];
    __vector4 vec1d0[20];
    __vector4 vec310[20];
    unsigned char buf450[0x20];
    __vector4 vec470[20];
    char pad5b0[0x610 - 0x5b0];
    unsigned char buf610[0x20];
    __vector4 vec630[20];
    char pad770[0x7d0 - 0x770];
    __int64 timestamp;
    char pad7d8[0x7f0 - 0x7d8];
    float accum;
} Impl_82F51AC0;

typedef struct SelfVtable_82F51AC0 {
    void *f0;
    int (*f4)(void *);
    void (*f8)(void *, float);
} SelfVtable_82F51AC0;

typedef struct Self_82F51AC0 {
    SelfVtable_82F51AC0 *vt;
    Impl_82F51AC0 *impl;
} Self_82F51AC0;

static __forceinline void ReleaseRef_82F51AC0(RefCtrl_82F51AC0 *ctrl)
{
    if (_InterlockedDecrement(&ctrl->refs) == 0) {
        ctrl->vt->release(ctrl);
    }
}

void fn_82F51AC0(Self_82F51AC0 *self, float dt)
{
    __int64 ts;

    fn_82F50CC0(self->impl->f8);
    ts = fn_82E581C0(self->impl->f8);
    if (ts != self->impl->timestamp) {
        float elapsed;
        float invDt;
        unsigned int i;
        void *f0;
        __declspec(align(16)) unsigned char buf70[48];
        __declspec(align(16)) unsigned char bufA0[2688];
        RefPair_82F51AC0 pair60;
        RefPair_82F51AC0 *pairPtr;
        float metric;

        f0 = self->impl->f0;

        fn_82F50FC8(self, fn_823D22D0(f0), self->impl->buf10);
        elapsed = fn_824B42C8(ts - self->impl->timestamp);
        invDt = 1.0f / elapsed;
        for (i = 0; i < 20; i++) {
            __vector4 tmp;
            Impl_82F51AC0 *impl = self->impl;
            __vector4 *cur = fn_82F564D8(&tmp, impl->f0, i);
            self->impl->vec1d0[i] = fn_82F534F8(fn_8306ED30(*cur, impl->vec470[i]), invDt);
            self->impl->vec310[i] =
                fn_82F534F8(fn_8306ED30(self->impl->vec30[i], self->impl->vec630[i]), invDt);
        }
        self->impl->f8->vt->f8(self->impl->f8, buf70);
        fn_824B4298(bufA0, fn_823D22D0(self->impl->f0), 0x1c0);
        pairPtr = (RefPair_82F51AC0 *)fn_82F57338(&pair60, self->impl->f0);
        {
            SharedPair_82F51AC0 sp;
            sp.ptr = 0;
            sp.ctrl = 0;
            fn_82517978(&sp, pairPtr->ptr, pairPtr->ctrl, 0);
            metric = fn_82F5A6A0(sp.ptr, 0);
            if (sp.ctrl != 0) {
                fn_822315A0(sp.ctrl);
            }
        }
        if (pair60.ctrl != 0) {
            ReleaseRef_82F51AC0(pair60.ctrl);
        }
        if (metric < lbl_831BAB30 && self->vt->f4(self)) {
            self->impl->accum = self->impl->accum + elapsed;
        } else {
            self->impl->accum = 0.0f;
        }
        fn_824B4298(self->impl->buf450, fn_823D22D0(self->impl->f0), 0x1c0);
        fn_824B4298(self->impl->buf610, self->impl->buf10, 0x1c0);
        self->impl->timestamp = ts;
    }
    self->vt->f8(self, dt);
}
