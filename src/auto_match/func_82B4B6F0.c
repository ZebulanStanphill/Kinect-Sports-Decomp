typedef struct Ctx_82B4B6F0 {
    int pad[6];
    int value; /* 0x18 */
} Ctx_82B4B6F0;
extern int fn_82AA66A8(int, int, char *, ...);
extern Ctx_82B4B6F0 *fn_82B45880(void);
extern unsigned int fn_82B4A3D8(int, int, int, int, int, int, int);
extern void fn_82B80788(int, char *, int, int, int);

unsigned int fn_82B4B6F0(int p1, int p2, int p3, int p4, int p5)
{
    char buf[100];
    unsigned int r;
    Ctx_82B4B6F0 *ctx = fn_82B45880();

    r = fn_82B4A3D8(p1, -1, 0, ctx->value, p3, p4, p5);
    if (r == 0) {
        fn_82B80788(p1, buf, sizeof(buf), p2, p3);
        fn_82AA66A8(p1, 0xdc3, buf);
    }
    if ((r & 0xf) == 0) {
        fn_82B80788(p1, buf, sizeof(buf), p2, p3);
        fn_82AA66A8(p1, 0xe32, buf, r >> 4);
    }
    return r;
}
