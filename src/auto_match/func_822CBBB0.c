#include "xdk/vectorintrinsics.h"

typedef struct Ref_822CBBB0 {
    void *p;
    void *rc;
} Ref_822CBBB0;

typedef struct Var_822CBBB0 {
    int a;
    int b;

    union {
        double d;
        int i;
    } u;
} Var_822CBBB0;

typedef struct Overhead_822CBBB0 {
    Ref_822CBBB0 icon;
    char pad8[0x10 - 0x8];
    __vector4 iconPosition;
    int iconVisible;
    Ref_822CBBB0 label;
    char pad2c[0x30 - 0x2c];
    __vector4 labelPosition;
    int labelVisible;
    int player;
    char pad48[0x50 - 0x48];
    __vector4 offset;
    int f60;
    int f64;
    int f68;
    int f6c;
} Overhead_822CBBB0;

extern void fn_82273CD8(Var_822CBBB0 *var, int type);
extern void fn_82273C88(Var_822CBBB0 *var);
extern void *fn_8266EC60(void);
extern Ref_822CBBB0 *fn_8266EF20(Ref_822CBBB0 *out, void *player, const char *name, int arg3, int arg4,
                                 unsigned int flags);
extern void fn_823F2E20(Ref_822CBBB0 *dst, Ref_822CBBB0 *src);
extern void fn_822315A0(void *rc);
extern void fn_8266F6A8(void *clip, int depth);
extern void fn_82672C20(void *clip, const char *path, Var_822CBBB0 *args, int count);
extern void fn_8266F640(void *clip, int value);
extern void fn_8266F628(void *clip, int value);
extern void fn_82673A28(void *clip, void (*callback)(void), void *context);
extern void fn_82673C58(void *clip, void (*callback)(void), void *context, int arg3);
extern void fn_822CBE50(void);
extern void fn_822CC118(void);
extern void fn_822CBFB8(void);
extern void fn_822CC178(void);

static __inline void InitRef(Ref_822CBBB0 *r)
{
    r->p = 0;
    r->rc = 0;
}

Overhead_822CBBB0 *fn_822CBBB0(Overhead_822CBBB0 *self, const char *labelName, const char *iconName,
                               int player, int text)
{
    Var_822CBBB0 arg;
    Ref_822CBBB0 labelRef;
    Ref_822CBBB0 iconRef;
    __vector4 zero;

    InitRef(&self->icon);
    self->iconVisible = 1;
    InitRef(&self->label);
    self->labelVisible = 1;
    self->player = player;
    self->f60 = 0;
    self->f64 = 0;
    self->f68 = 0;
    arg.a = 0;
    arg.b = 0;
    self->f6c = 0;
    fn_82273CD8(&arg, 5);
    arg.u.i = text;
    zero = __VMXGetReg(77);
    self->offset = zero;
    self->labelPosition = __VMXGetReg(77);
    fn_823F2E20(&self->label, fn_8266EF20(&labelRef, fn_8266EC60(), labelName, 0, 0, 0x18280143));
    if (labelRef.rc) {
        fn_822315A0(labelRef.rc);
    }
    fn_8266F6A8(self->label.p, 4);
    fn_82672C20(self->label.p, "_root.mc_overheadicon.setTextfield", &arg, 1);
    fn_8266F640(self->label.p, 1);
    fn_8266F628(self->label.p, 1);
    fn_82673A28(self->label.p, fn_822CBE50, self);
    fn_82673C58(self->label.p, fn_822CC118, self, 0);
    self->iconPosition = __VMXGetReg(77);
    fn_823F2E20(&self->icon, fn_8266EF20(&iconRef, fn_8266EC60(), iconName, 0, 0, 0x18280143));
    if (iconRef.rc) {
        fn_822315A0(iconRef.rc);
    }
    fn_8266F6A8(self->icon.p, 4);
    fn_82672C20(self->icon.p, "_root.mc_overheadicon.setTextfield", &arg, 1);
    fn_8266F640(self->icon.p, 1);
    fn_8266F628(self->icon.p, 1);
    fn_82673A28(self->icon.p, fn_822CBFB8, self);
    fn_82673C58(self->icon.p, fn_822CC178, self, 0);
    fn_82273C88(&arg);
    return self;
}
