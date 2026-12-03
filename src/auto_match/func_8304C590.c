typedef struct Info_8304C590 {
    char pad[0x24];
    unsigned int flags;
} Info_8304C590;

typedef struct Owner_8304C590 {
    char pad[0x6c];
    Info_8304C590 *info;
} Owner_8304C590;

typedef struct Obj_8304C590 {
    void *vtable;
    int field_04;
    Owner_8304C590 *owner;
    char pad[0x54];
    void *buffer;
} Obj_8304C590;

extern char lbl_8217DB48[];
extern void fn_82FEC850(unsigned int size, void *buffer);
extern void fn_8304DF08(Obj_8304C590 *self);
extern void fn_8265CA20(void *p);

Obj_8304C590 *fn_8304C590(Obj_8304C590 *self, unsigned int flags)
{
    self->vtable = lbl_8217DB48;
    if (self->buffer != 0) {
        fn_82FEC850((self->owner->info->flags & 0xf8) << 7, self->buffer);
        self->buffer = 0;
    }
    fn_8304DF08(self);
    if (flags & 1) {
        fn_8265CA20(self);
    }
    return self;
}
