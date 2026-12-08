extern void *fn_8265C940(unsigned int size, unsigned int attributes);
extern void XMemSet(void *dst, int value, unsigned int size);
extern char *fn_829D36C8(void);
extern int fn_82F664B0(char *dst, unsigned int size, const char *src);
extern int fn_82F69A80(char *dst, unsigned int size, const char *src);
extern void *fn_82A29DE8(const char *name, unsigned int access, unsigned int share, void *security,
                         unsigned int creation, unsigned int flags, void *templateFile);
extern unsigned char fn_82A1E658(void *handle);
extern int fn_829E1A28(void *file, void *buffer, unsigned int size);
extern void fn_829E1B50(void);
extern void *lbl_83217B8C;
extern void *lbl_83217B90;
extern void *lbl_83217B94;
extern void *lbl_83217B98;
extern void *lbl_83217B9C;
extern void *lbl_83217BA0;

int fn_829E1C28(void)
{
    char path[260];
    void *file;
    int result;
    lbl_83217B94 = fn_8265C940(1800000, 0xA79D0000);
    lbl_83217B8C = fn_8265C940(14400, 0xA79D0000);
    lbl_83217B90 = fn_8265C940(2000, 0xA79D0000);
    lbl_83217B98 = fn_8265C940(14400, 0xA79D0000);
    lbl_83217B9C = fn_8265C940(3717, 0xA79D0000);
    lbl_83217BA0 = fn_8265C940(2000, 0xA79D0000);
    if (lbl_83217B94 == 0 || lbl_83217B8C == 0 || lbl_83217B90 == 0 || lbl_83217B98 == 0
        || lbl_83217B9C == 0 || lbl_83217BA0 == 0) {
        return 0x8007000E;
    }
    XMemSet(lbl_83217B94, 0, 4);
    XMemSet(lbl_83217B8C, 0, 4);
    XMemSet(lbl_83217B90, 0, 4);
    if (fn_82F664B0(path, 260, fn_829D36C8()) != 0
        || fn_82F69A80(path, 260, "NuiIdentityPCA.bin.be") != 0) {
        return 0x80004005;
    }
    file = fn_82A29DE8(path, 0x80000000, 1, 0, 3, 0, 0);
    if (file == (void *)-1) {
        result = 0x80004005;
        fn_82A1E658((void *)-1);
        fn_829E1B50();
        return result;
    }
    result = fn_829E1A28(file, lbl_83217B8C, 14400);
    if (result >= 0) {
        result = fn_829E1A28(file, lbl_83217B94, 1800000);
        if (result >= 0) {
            result = fn_829E1A28(file, lbl_83217B90, 2000);
            if (result >= 0) {
                fn_82A1E658(file);
                return result;
            }
        }
    }
    fn_829E1B50();
    return result;
}
