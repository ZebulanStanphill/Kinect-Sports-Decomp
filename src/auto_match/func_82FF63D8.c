extern unsigned int lbl_8217D040;
extern void RtlInitializeCriticalSection(void *cs);

typedef struct Slot_82FF63D8 {
    int a;
    int b;
    int c;
    int pad;
    int d;
} Slot_82FF63D8;

typedef struct Obj_82FF63D8 {
    void *vtable;
    int x4;
    int x8;
    int xc;
    int x10;
    int x14;
    int x18;
    Slot_82FF63D8 s1;
    int x30;
    int x34;
    int x38;
    Slot_82FF63D8 s2;
    int x50[6];
} Obj_82FF63D8;

Obj_82FF63D8 *fn_82FF63D8(Obj_82FF63D8 *self)
{
    self->vtable = &lbl_8217D040;
    {
        int *pX8 = &self->x8;
        *pX8 = 0;
    }
    self->x4 = 0;
    self->xc = 0;
    self->s1.a = 0;
    self->s1.b = 0;
    self->s2.c = 0;
    self->s1.d = -1;
    self->s2.a = 0;
    self->s2.b = 0;
    self->s1.c = 0;
    self->s2.d = -1;
    RtlInitializeCriticalSection(self->x50);
    return self;
}
