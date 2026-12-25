typedef struct Target_828E0B48 Target_828E0B48;

typedef struct TargetVtbl_828E0B48 {
    char pad0[0x34];
    unsigned int (*GetState)(Target_828E0B48 *self);
} TargetVtbl_828E0B48;

struct Target_828E0B48 {
    TargetVtbl_828E0B48 *vt;
};

typedef struct Controller_828E0B48 {
    int pad0;
    int pad4;
    int state; /* 0x08 */
    int pad0c;
    int pad10;
    Target_828E0B48 *target; /* 0x14 */
    int owner;               /* 0x18 */
    int pad1c;
    unsigned char enabled; /* 0x20 */
    unsigned char checked; /* 0x21 */
    unsigned char active;  /* 0x22 */
    char pad23[0x30 - 0x23];
    unsigned __int64 timer; /* 0x30 */
} Controller_828E0B48;

extern unsigned char fn_828865A0(Controller_828E0B48 *self);
extern unsigned char fn_828ACC40(int owner);
extern unsigned char fn_828AD740(Target_828E0B48 *target);
extern void fn_828AE818(int owner, int code);
extern void *fn_828D45F8(Controller_828E0B48 *self);
extern unsigned int fn_828D47D0(void *ctx, int a, int b);
extern void fn_828E09C8(void *ctx);
extern void fn_828E0DE0(Controller_828E0B48 *self, int mode);

void fn_828E0B48(Controller_828E0B48 *self)
{
    unsigned char ready;
    void *ctx;

    if (fn_828AD740(self->target) != 0 && fn_828865A0(self) != 0) {
        ctx = fn_828D45F8(self);
        if (fn_828D47D0(ctx, 3, 0) != 0) {
            fn_828E09C8(fn_828D45F8(self));
        }
    }

    ready = fn_828AD740(self->target) == 0 && fn_828865A0(self) != 0 &&
            (ctx = fn_828D45F8(self), fn_828D47D0(ctx, 3, 0) != 0) &&
            (ctx = fn_828D45F8(self), fn_828D47D0(ctx, 4, 0) == 0) && self->enabled != 0;

    if (ready) {
        if (self->checked == 0) {
            unsigned int status = self->target->vt->GetState(self->target);
            switch (status) {
            case 0:
                self->active = 1;
                self->checked = 1;
                break;
            case 1:
                self->checked = 1;
                self->active = 0;
                break;
            default:
                break;
            }
        }
    } else {
        if (fn_828865A0(self) == 0 || (ctx = fn_828D45F8(self), fn_828D47D0(ctx, 3, 0) == 0)) {
            self->checked = 0;
            self->active = 0;
        }
    }

    if (ready && self->active != 0) {
        if (fn_828ACC40(self->owner) == 0) {
            fn_828AE818(self->owner, 0x15);
        }
        if (self->state != 1) {
            fn_828E0DE0(self, 0);
            self->state = 1;
        }
        self->timer = 0;
        fn_828E0DE0(self, 4);
    } else if (!ready) {
        self->active = 0;
        self->checked = 0;
    }
}
