typedef struct Node_82CEB868 {
    int a;
    struct Node_82CEB868 *next;
} Node_82CEB868;
typedef struct Ctx_82CEB868 {
    int v[6];
} Ctx_82CEB868;
extern void fn_82CFEBF0(Ctx_82CEB868 *ctx, int a);
extern void fn_82CFEBE0(Ctx_82CEB868 *ctx);
extern void fn_82CEB628(Node_82CEB868 *n, Ctx_82CEB868 *ctx);

void fn_82CEB868(Node_82CEB868 *n, unsigned int flags)
{
    Ctx_82CEB868 ctx;
    unsigned char all;

    fn_82CFEBF0(&ctx, 0);
    all = (flags & 1) == 0;
    while (n != 0) {
        fn_82CEB628(n, &ctx);
        n = all ? n->next : 0;
    }
    fn_82CFEBE0(&ctx);
}
