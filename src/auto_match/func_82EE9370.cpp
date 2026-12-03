struct Ctx_82EE9370;

class Obj_82EE9370
{
  public:
    virtual void Slot0();
    virtual void Slot4();
    virtual void Slot8();
    virtual void GetFlags(unsigned int *a, unsigned int *b);
    virtual void Handle(Ctx_82EE9370 *ctx);
};

struct Ctx_82EE9370 {
    char pad0[0x18];
    Obj_82EE9370 *obj;
    int f1c;
};

extern "C" void fn_82A1F470(void);
extern "C" int fn_82E661E8(Ctx_82EE9370 *ctx, int v);

extern "C" void fn_82EE9370(void *self, Ctx_82EE9370 *ctx)
{
    unsigned int a = 0;
    unsigned int b = 0;

    ctx->obj->GetFlags(&a, &b);
    if ((a & 3) != 0) {
        ctx->obj->Handle(ctx);
    } else {
        fn_82A1F470();
        fn_82E661E8(ctx, ctx->f1c);
    }
}
