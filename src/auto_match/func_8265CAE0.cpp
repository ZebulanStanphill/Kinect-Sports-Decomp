// The constructor and operator new are callees that other units call by their fn_ names, so this
// unit maps its member names to them with aliases. The placeholder class names are invented.
struct Profile_8265E4C8 {
    unsigned char pad0[0x1c];
    unsigned short version; /* 0x1c */
    unsigned char pad1e[0x20 - 0x1e];

    Profile_8265E4C8(void *source, unsigned short version);
};

struct Settings_8265CAE0 {
    unsigned int size;     /* 0x00 */
    unsigned char enabled; /* 0x04 */
    unsigned char pad5[0x5c - 5];
};

struct IntVector_8265CAE0 {
    int *first;
    int *last;
    int *end;
    int unkc;
};

extern "C" {
extern unsigned char lbl_831E7A18;
extern IntVector_8265CAE0 lbl_831E7A1C;
extern Profile_8265E4C8 *lbl_831E7A2C;
extern Settings_8265CAE0 lbl_831E7A98;
extern char lbl_82196582[];
void fn_82A2A370(unsigned int error);
void fn_8265CE58(IntVector_8265CAE0 *self, unsigned int count, int value);
int *fn_8265CF50(IntVector_8265CAE0 *self, int index);
}

extern "C" void fn_8265CAE0(void)
{
    if (lbl_831E7A18 == 1) {
        fn_82A2A370(0x4df);
        return;
    } else {
        fn_82A2A370(0);
    }
    lbl_831E7A2C = new Profile_8265E4C8(lbl_82196582, 0);
    fn_8265CE58(&lbl_831E7A1C, 6, 0);
    *fn_8265CF50(&lbl_831E7A1C, 0) = 0;
    *fn_8265CF50(&lbl_831E7A1C, 1) = 2;
    *fn_8265CF50(&lbl_831E7A1C, 2) = 3;
    *fn_8265CF50(&lbl_831E7A1C, 3) = 6;
    *fn_8265CF50(&lbl_831E7A1C, 4) = 0xf;
    *fn_8265CF50(&lbl_831E7A1C, 5) = 5;
    lbl_831E7A98.size = sizeof(lbl_831E7A98);
    lbl_831E7A98.enabled = 0;
    lbl_831E7A18 = 1;
}
