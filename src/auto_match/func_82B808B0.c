typedef struct Flags_82B808B0 {
    char pad0[0x1c];
    int dirty; /* 0x1c */
} Flags_82B808B0;

typedef struct Ctx_82B808B0 {
    char pad0[0x38];
    Flags_82B808B0 *flags; /* 0x38 */
} Ctx_82B808B0;

typedef struct Dest_82B808B0 {
    unsigned int word0;
    unsigned int bits; /* 0x04 */
} Dest_82B808B0;

extern void fn_82B80788(Ctx_82B808B0 *ctx, char *buf, int size, unsigned int name, unsigned int mode);
__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);

int fn_82B808B0(Ctx_82B808B0 *ctx, Dest_82B808B0 *dest, unsigned int mask, unsigned char check,
                unsigned int name, unsigned int mode)
{
    char buf[100];

    if (mask == 0 && ctx->flags != 0) {
        ctx->flags->dirty = 1;
    }
    if (check && name != 0) {
        fn_82B80788(ctx, buf, 100, name, mode);
        fn_82AA66A8(ctx, 0xe2c, buf);
    }
    dest->bits = (dest->bits & ~0xc000) | ((mask & 3) << 14);
    return 1;
}
