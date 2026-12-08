#include <string.h>

extern "C" {
void *fn_8265C9E0(unsigned int size);
void fn_822315A0(void *rep);
void fn_8227D7E8(void *self);
void fn_822997C8(void *self);
void fn_8227D908(void *self, int value);
extern char lbl_821B7D68[];
extern char lbl_821B7D8C[];
}

struct RefCount_82404F30 {
    const char *vt;
    long uses;
    long weaks;
    void *ptr;
};

struct SharedPtr_82404F30 {
    void *ptr;
    RefCount_82404F30 *rep;

    __forceinline void Init()
    {
        ptr = 0;
        rep = 0;
        RefCount_82404F30 *created;
        RefCount_82404F30 *rc = (RefCount_82404F30 *)fn_8265C9E0(0x10);
        if (rc != 0) {
            rc->vt = lbl_821B7D8C;
            rc->uses = 1;
            rc->weaks = 1;
            rc->ptr = 0;
            created = rc;
        } else {
            created = 0;
        }
        if (rep != 0)
            fn_822315A0(rep);
        rep = created;
        ptr = 0;
    }
};

struct Params_82404F30 {
    float scale;
    char rest[0x50];
};

struct Context_82404F30 {
    char pad0[0x148];
    int frame;
};

struct Obj_82404F30 {
    const char *vt;
    int kind;
    int a;
    int d;
    int b;
    int c;
    int capacity;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    float unk34;
    float scale;
    int frame3C;
    int frame40;
    float unk44;
    int unk48;
    Params_82404F30 params;
    int value;
    SharedPtr_82404F30 sp0;
    SharedPtr_82404F30 sp1;
    char padB4[0xc];
    char list[0x50];
    char other[0x10];
};

extern "C" Obj_82404F30 *fn_82404F30(Obj_82404F30 *self, int a, int b, int c, int d,
                                     Params_82404F30 *params, int value, Context_82404F30 *ctx)
{
    self->d = d;
    self->c = c;
    self->a = a;
    self->b = b;
    self->vt = lbl_821B7D68;
    self->kind = 7;
    self->capacity = 8;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk34 = 0.0f;
    self->unk2C = 0;
    self->unk30 = 0;
    self->scale = params->scale;
    self->frame3C = ctx->frame;
    self->frame40 = ctx->frame;
    self->unk44 = 0.0f;
    self->unk48 = 0;
    memcpy(&self->params, params, sizeof(Params_82404F30));
    self->value = value;
    self->sp0.Init();
    self->sp1.Init();
    fn_8227D7E8(self->list);
    fn_822997C8(self->other);
    fn_8227D908(self->list, 4);
    return self;
}
