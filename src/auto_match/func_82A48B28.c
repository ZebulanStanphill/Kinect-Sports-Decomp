typedef struct Target_82A48B28 { unsigned int flags; } Target_82A48B28;
typedef struct Outer_82A48B28 Outer_82A48B28;
typedef struct Iface_82A48B28 {
    char pad[0x184];
    Target_82A48B28 **target;
    unsigned int active;
} Iface_82A48B28;

extern int fn_82A48AA8(Outer_82A48B28 *outer);
extern void fn_82A482A0(Outer_82A48B28 *outer, int *flag);

int fn_82A48B28(Iface_82A48B28 *self, unsigned int *cmd)
{
    int result = 0;
    int out = 0;
    int flag = 0;
    switch (*cmd) {
    case 0x100:
        result = fn_82A48AA8((Outer_82A48B28 *)((char *)self - 0x8c));
        break;
    case 0x200:
        if (self->active != 0) {
            Target_82A48B28 *t = self->target != 0 ? *self->target : 0;
            t->flags |= 0x40;
        }
        break;
    case 0x400:
        flag = 1;
    default:
        fn_82A482A0((Outer_82A48B28 *)((char *)self - 0x8c), &flag);
        if (flag == 1)
            out = 0x1000;
        break;
    }
    *cmd = out;
    return result;
}
