extern unsigned char fn_82ACB098(void *node);
extern unsigned char fn_82ACB0F8(void *a, void *b);
extern void fn_82AA66A8(void *ctx, int code, ...);

static __forceinline void *LinkPtr(unsigned int link)
{
    return (void *)(link & ~3);
}

unsigned char fn_82B89410(void *ctx, void *node, unsigned int link)
{
    if (!fn_82ACB098(node)) {
        return 1;
    }
    switch (link & 3) {
    case 0:
        if (fn_82ACB098(LinkPtr(link)) && LinkPtr(link) != node) {
            return fn_82ACB0F8(node, LinkPtr(link));
        }
        break;
    case 1:
        if (!fn_82ACB098(LinkPtr(link))) {
            break;
        }
        if (LinkPtr(link) == node) {
            return 1;
        }
        return fn_82ACB0F8(node, LinkPtr(link));
    case 2:
        break;
    case 3:
        return 1;
    default:
        fn_82AA66A8(ctx, 0x12c0);
        break;
    }
    return 0;
}
