typedef struct Ctx_82D5B8C8 {
    unsigned char head[0x18];
    unsigned int a;          /* 0x18 */
    unsigned int b;          /* 0x1c */
    unsigned int c;          /* 0x20 */
    unsigned int d;          /* 0x24 */
    unsigned int e;          /* 0x28 */
    unsigned int f;          /* 0x2c */
    unsigned char b0;        /* 0x30 */
    unsigned char b1;        /* 0x31 */
    unsigned char b2;        /* 0x32 */
    unsigned char pad[0x0d];
} Ctx_82D5B8C8;

extern void fn_82D5B820(Ctx_82D5B8C8 *ctx);
extern void fn_82D59328(void *obj, Ctx_82D5B8C8 *ctx, int a, int b);

void fn_82D5B8C8(void *param_1)
{
    Ctx_82D5B8C8 ctx;

    ctx.b0 = 0;
    ctx.b1 = 0;
    ctx.b2 = 0;
    ctx.a = 0;
    ctx.b = 0;
    ctx.c = 0;
    ctx.d = 0;
    ctx.e = 0;
    fn_82D5B820(&ctx);
    fn_82D59328(param_1, &ctx, 0x12, 0x17);
    fn_82D59328(param_1, &ctx, 0x17, 0x17);
}
