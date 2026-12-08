struct Lock_82A50A48 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Enter();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Leave();
};

struct Callbacks_82A50A48 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Prepare();
    virtual void Finish();
};

struct Context_82A50A48 {
    char pad0[0x2c];
    Lock_82A50A48 lock;
    char pad30[0xac - 0x30];
    unsigned int owner;
    Callbacks_82A50A48 *callbacks;
};

struct Self_82A50A48 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void *Allocate(int flags);
    virtual void Update();
    virtual int GetState();
    char pad4[0x30 - 4];
    Context_82A50A48 *context;
    char pad34[0x70 - 0x34];
    unsigned int busy;
};

extern "C" {
unsigned int fn_82A1BB18();
void fn_82A403F0(Context_82A50A48 *context);
void fn_82A406A0(Context_82A50A48 *context, int flags);
void fn_82A41998(Context_82A50A48 *context, Self_82A50A48 *self);
void fn_82A4F4E0(void *memory);
}

extern "C" void fn_82A50A48(Self_82A50A48 *self)
{
    self->context->lock.Enter();
    Context_82A50A48 *context = self->context;
    if (fn_82A1BB18() == context->owner || self->busy != 0) {
        self->context->lock.Leave();
        return;
    }

    if (self->GetState() == 4) {
        fn_82A406A0(self->context, 1);
    }
    fn_82A41998(self->context, self);
    self->context->lock.Leave();
    self->context->callbacks->Prepare();
    self->Update();
    fn_82A403F0(self->context);
    self->context->callbacks->Finish();
    fn_82A4F4E0(self->Allocate(0));
}
