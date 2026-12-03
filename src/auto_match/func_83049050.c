typedef struct Sub_83049050 Sub_83049050;
typedef struct Obj_83049050 Obj_83049050;

typedef struct Vtbl_83049050 {
    void *slot0;
    void *slot4;
    void (*Reset)(Obj_83049050 *self);
} Vtbl_83049050;

struct Obj_83049050 {
    Vtbl_83049050 *vtable;
    char pad04[0x24];
    Sub_83049050 *sub; /* 0x28 */
    char pad2c[0xc];
    void *buffer; /* 0x38 */
};

extern void fn_8307DE78(Sub_83049050 *sub);
extern void fn_8307E6E0(Sub_83049050 *sub);
extern void fn_8307E5A8(Sub_83049050 *sub);
extern void fn_82FA52E0(int heap, void *buffer);
extern void fn_8304D648(Obj_83049050 *self);
extern int lbl_831BC770;

static __forceinline void ReleaseSub(Sub_83049050 **slot)
{
    fn_8307DE78(*slot);
    fn_8307E6E0(*slot);
    fn_8307E5A8(*slot);
    *slot = 0;
}

void fn_83049050(Obj_83049050 *self)
{
    self->vtable->Reset(self);
    if (self->sub != 0) {
        ReleaseSub(&self->sub);
    }
    if (self->buffer != 0) {
        fn_82FA52E0(lbl_831BC770, self->buffer);
        self->buffer = 0;
    }
    fn_8304D648(self);
}
