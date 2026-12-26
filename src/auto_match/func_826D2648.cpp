#include <stddef.h>

extern "C" {
extern char lbl_8200BC28[];
extern char lbl_8200BF44[];
extern char lbl_8200BF48[];
extern char lbl_8200C0D0[];
void fn_82696330(void *value);
void fn_826A1CC8(void *target, unsigned int *context, const char *name, void *value, const void *flags);
void fn_826BF638(void *registration, void *target, unsigned int *context, const char *name,
                 const void *flags);
void fn_826C1FF8(void *target, unsigned int *context, unsigned int name, void *value, const void *flags);
void fn_826CFFF0(void *target, unsigned int *context, unsigned int name, void *value);
void fn_826D2390(void *target, unsigned int *context, int arg2, int arg3);
}

struct PropFlags_826D2648 {
    unsigned char flags;

    __forceinline PropFlags_826D2648(unsigned char f) : flags(f)
    {
    }
};

static __forceinline void Register_826D2648(void *reg, void *owner, unsigned int *context,
                                            const PropFlags_826D2648 &flags)
{
    fn_826BF638(reg, owner, context, lbl_8200BC28, &flags);
}

struct Val_826D2648 {
    unsigned char type;
    char pad1[3];
    unsigned char flag;
    char pad5[11];

    __forceinline Val_826D2648(int) : type(10)
    {
    }

    __forceinline Val_826D2648(bool b) : type(2), flag(b ? 1 : 0)
    {
    }

    __forceinline ~Val_826D2648()
    {
        fn_82696330(this);
    }
};

struct Props_826D2648 {
    void *vt;
    char pad[0x24];

    __forceinline void SetMemberRaw(unsigned int *context, const char *name, const Val_826D2648 &val,
                                    const PropFlags_826D2648 &flags)
    {
        fn_826A1CC8(this, context, name, (void *)&val, &flags);
    }

    __forceinline void SetMemberRaw(unsigned int *context, unsigned int name, const Val_826D2648 &val,
                                    const PropFlags_826D2648 &flags);
};

struct Reg_826D2648 {
    void *vt;
};

struct Reporter_826D2648 {
    void *primaryVtable;
    char pad4[12];
    Props_826D2648 props;
    Reg_826D2648 reg;
};

__forceinline void Props_826D2648::SetMemberRaw(unsigned int *context, unsigned int name,
                                                const Val_826D2648 &val, const PropFlags_826D2648 &flags)
{
    fn_826CFFF0((void *)((unsigned int)this - offsetof(Reporter_826D2648, props)), context, name,
                (void *)&val);
    fn_826C1FF8(this, context, name, (void *)&val, &flags);
}

extern "C" Reporter_826D2648 *fn_826D2648(Reporter_826D2648 *self, unsigned int *context, int arg2, int arg3)
{
    fn_826D2390(self, context, arg2, arg3);
    self->primaryVtable = lbl_8200BF48;
    self->props.vt = lbl_8200C0D0;
    self->reg.vt = lbl_8200BF44;
    Register_826D2648(&self->reg, self, context, PropFlags_826D2648(1));
    self->props.SetMemberRaw(context, *context + 0x1e8, Val_826D2648(true), PropFlags_826D2648(3));
    self->props.SetMemberRaw(context, "enabled", Val_826D2648(0), PropFlags_826D2648(3));
    self->props.SetMemberRaw(context, "scale9Grid", Val_826D2648(0), PropFlags_826D2648(3));
    self->props.SetMemberRaw(context, "tabIndex", Val_826D2648(0), PropFlags_826D2648(3));
    self->props.SetMemberRaw(context, "trackAsMenu", Val_826D2648(0), PropFlags_826D2648(3));
    self->props.SetMemberRaw(context, "transform", Val_826D2648(0), PropFlags_826D2648(3));
    return self;
}
