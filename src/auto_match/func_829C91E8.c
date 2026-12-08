extern unsigned char lbl_83215000[0x2566];
extern unsigned char lbl_83217566[0x386];
extern void fn_829F5188(void *first, void *second, void *third, void *fourth, void *fifth, void *sixth,
                        void *seventh, void *eighth, unsigned int ninth, void *tenth, void *eleventh,
                        unsigned int twelfth, unsigned int thirteenth, unsigned int fourteenth,
                        unsigned int fifteenth, void *sixteenth);

void fn_829C91E8(void)
{
    unsigned char *context = *(unsigned char **)&lbl_83215000[0x2270];
    void *sixth = context + 0x74;
    void *tenth;
    void *eleventh;
    if (*(int *)&lbl_83215000[8] == 0) {
        sixth = 0;
    }
    if (context != 0) {
        eleventh = context + 0x3c;
        tenth = context + 4;
    } else {
        eleventh = 0;
        tenth = 0;
    }
    fn_829F5188(&lbl_83215000[0x65c], *(int *)&lbl_83215000[0x64] != 0 ? &lbl_83215000[0x628] : 0,
                &lbl_83215000[0x223c], &lbl_83215000[0x2204], &lbl_83215000[0x21cc], sixth,
                &lbl_83215000[0x2178], &lbl_83215000[0x21a0], *(unsigned int *)&lbl_83217566[0x34e], tenth,
                eleventh, *(unsigned int *)&lbl_83217566[0x352], *(unsigned int *)&lbl_83217566[0x356],
                *(unsigned int *)&lbl_83217566[0x35e], *(unsigned int *)&lbl_83217566[0x35a],
                &lbl_83217566[0x376]);
}
