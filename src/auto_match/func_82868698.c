extern void *fn_82811080(char *heap, int size, void *p);
extern void *fn_82811400(void *buf, int n);
extern void *helper_WwiseEmitterFireAndForgetFactory_c(void *memory);
extern void *lbl_83211720;
extern char lbl_832116F8[];

void *fn_82868698(void)
{
    unsigned char buf[32];
    if (lbl_83211720 == 0) {
        void *a = fn_82811400(buf, 4);
        void *r = fn_82811080(lbl_832116F8, 0x10, a);
        lbl_83211720 = r != 0 ? helper_WwiseEmitterFireAndForgetFactory_c(r) : 0;
    }
    return lbl_83211720;
}
