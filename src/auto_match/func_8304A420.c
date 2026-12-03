typedef struct Sub_8304A420 Sub_8304A420;

typedef struct Obj_8304A420 {
    void *vtable;
    char pad04[0x24];
    Sub_8304A420 *sub; /* 0x28 */
    char pad2c[0x44];
    void *buffer; /* 0x70 */
} Obj_8304A420;

extern void fn_8307DE78(Sub_8304A420 *sub);
extern void fn_8307E6E0(Sub_8304A420 *sub);
extern void fn_8307E5A8(Sub_8304A420 *sub);
extern void fn_82FA52E0(int heap, void *buffer);
extern int lbl_831BC770;

static __forceinline void ReleaseSub(Sub_8304A420 **slot)
{
    fn_8307DE78(*slot);
    fn_8307E6E0(*slot);
    fn_8307E5A8(*slot);
    *slot = 0;
}

void fn_8304A420(Obj_8304A420 *self)
{
    if (self->sub != 0) {
        ReleaseSub(&self->sub);
    }
    if (self->buffer != 0) {
        fn_82FA52E0(lbl_831BC770, self->buffer);
        self->buffer = 0;
    }
}
