typedef struct Config_82FEAC00 {
    int f0;
    int f4;
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    unsigned char f1c;
} Config_82FEAC00;

extern void *memset(void *dst, int c, unsigned int n);
extern char *strncpy(char *dst, const char *src, unsigned int n);
extern unsigned char fn_82FA4EB8(void);
extern void fn_82FA57F0(int handle);
extern int fn_82FE7D90(void);
extern int fn_82FE7E50(void);
extern void fn_82FE8110(void);
extern int fn_82FEA7C0(const Config_82FEAC00 *config);
extern void fn_82FEBED0(int arg);
extern int lbl_831BC768;
extern int lbl_831BC76C;
extern Config_82FEAC00 lbl_8326430C;
extern int lbl_8326432C;
extern unsigned char lbl_83264344;
extern unsigned int lbl_83265044;

int fn_82FEAC00(const Config_82FEAC00 *config, int arg)
{
    int result;

    lbl_831BC76C = 3;
    if (fn_82FA4EB8() == 0) {
        return 0x4a;
    }
    if (lbl_83265044 == 0) {
        return 0x4b;
    }
    if (config == 0) {
        lbl_8326430C.f0 = 0;
        lbl_8326430C.f4 = 0xff;
        lbl_8326430C.f8 = 0xff;
        lbl_8326430C.fc = 0x1000000;
        lbl_8326430C.f10 = 1.0f;
        lbl_8326430C.f14 = 0x40000;
        lbl_8326430C.f18 = -1;
        lbl_8326430C.f1c = 0;
    } else {
        lbl_8326430C = *config;
    }
    lbl_8326432C = lbl_8326430C.f0;
    fn_82FEBED0(arg);
    result = 2;
    if (lbl_83264344 == 0) {
        result = fn_82FE7D90();
        if (result == 1) {
            result = fn_82FEA7C0(config);
            if (result == 1) {
                result = fn_82FE7E50();
            }
            if (result != 1) {
                fn_82FE8110();
            } else {
                lbl_83264344 = 1;
            }
        }
        if (lbl_83264344 == 0 && lbl_831BC768 != -1) {
            fn_82FA57F0(lbl_831BC768);
            lbl_831BC768 = -1;
        }
    }
    {
        char guid[0x24] = {0};
        strncpy(guid, "779AD1D9-3419-4cbf-933B-B038DF5A2818", 0x24);
    }
    return result;
}
