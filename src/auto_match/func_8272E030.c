typedef struct Obj_8272E030 Obj_8272E030;

typedef struct Sub_8272E030 {
    char pad0[0x10];
    unsigned int flags;
} Sub_8272E030;

typedef struct Cfg_8272E030 {
    char pad0[0x68];
    unsigned short flags;
} Cfg_8272E030;

typedef struct Ctx_8272E030 {
    char pad0[0x114];
    Cfg_8272E030 *cfg;
} Ctx_8272E030;

typedef struct Vt_8272E030 {
    void *slots[16];
    void *(*get_root)(Obj_8272E030 *self);
} Vt_8272E030;

struct Obj_8272E030 {
    Vt_8272E030 *vt;
    char pad4[0x5e];
    unsigned char bytes62[4];
    unsigned char state_flags;
    char pad67[0x25];
    unsigned int flags8c;
    char pad90[0x10];
    Ctx_8272E030 *ctx;
    char pada4[0x10];
    Sub_8272E030 *sub;
    char padb8[0x10];
    unsigned short flags_c8;
};

extern unsigned char fn_8269D300(void *root, Obj_8272E030 *self);

int fn_8272E030(Obj_8272E030 *self, unsigned char flag)
{
    int result = 0;
    unsigned char hidden;
    void *root;
    Cfg_8272E030 *cfg;

    hidden = (self->flags8c & 0xc) != 0 || ((unsigned char)~(self->state_flags >> 6) & 1) == 0;
    if (!hidden) {
        hidden = ((unsigned char)(self->flags_c8 >> 14) & 1) != 0 || self->sub->flags != 0;
        if (!hidden) {
            root = self->vt->get_root(self);
            cfg = self->ctx->cfg;
            if ((self->flags8c & 1) != 0 && cfg != 0 &&
                (((cfg->flags & 1) == 0 && fn_8269D300(root, self) != 0) ||
                 ((unsigned char)(cfg->flags >> 5) & 1) != 0)) {
                hidden = 1;
            }
        }
        if (hidden && !flag) {
            result = 1;
        } else if (!hidden && flag) {
            result = -1;
        }
    } else if (flag) {
        result = -1;
    }
    return result;
}
