extern void *fn_82811080(char *heap, int size, void *p);
extern void *fn_82811400(void *buf, int n);
extern void *helper_WwiseEmitterFactory_c(void *memory);
extern void *lbl_8321171C;
extern char lbl_832116F8[];

void *fn_828685D8(void)
{
    unsigned char buf[32];
    if (lbl_8321171C == 0) {
        void *a = fn_82811400(buf, 4);
        void *r = fn_82811080(lbl_832116F8, 0x44, a);
        lbl_8321171C = r != 0 ? helper_WwiseEmitterFactory_c(r) : 0;
    }
    return lbl_8321171C;
}
