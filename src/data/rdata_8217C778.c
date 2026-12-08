extern void _purecall(void);
extern void fn_83008320(void);
extern void fn_8302B1F0(void);
extern void fn_8302B3D0(void);
extern void fn_8302B468(void);
extern void fn_8302B998(void);
extern void fn_8302B9B0(void);
extern void fn_8302B9B8(void);
extern void fn_8302B9C8(void);
extern void fn_8302BA90(void);
extern void fn_8302BAF0(void);
extern void fn_8302BC60(void);
extern void fn_8302BFD0(void);

const unsigned char lbl_8217C778[4] = {
    0x38, 0x80, 0x02, 0x00,
};

__declspec(align(8)) const unsigned char lbl_8217C780[8] = {
    0x3F, 0xF6, 0x8F, 0x5C, 0x28, 0xF5, 0xC2, 0x8F,
};

const unsigned char lbl_8217C788[8] = {
    0x40, 0x05, 0x2F, 0x0D, 0x8E, 0xC0, 0xFF, 0x34,
};

const unsigned char lbl_8217C790[8] = {
    0x40, 0x58, 0x13, 0x33, 0x33, 0x33, 0x33, 0x33,
};

const unsigned char lbl_8217C798[8] = {
    0x3F, 0x85, 0x44, 0x51, 0xE0, 0xA1, 0xA0, 0xD5,
};

const unsigned char lbl_8217C7A0[8] = {
    0xC0, 0x58, 0x13, 0x33, 0x40, 0x00, 0x00, 0x00,
};

const unsigned char lbl_8217C7A8[8] = {
    0x40, 0x58, 0x13, 0x33, 0x40, 0x00, 0x00, 0x00,
};

const void *const lbl_8217C7B0[4] = {
    (const void *)fn_8302B468, (const void *)fn_8302B1F0,
    (const void *)fn_8302B3D0, (const void *)fn_83008320,
};

const void *const lbl_8217C7C0[10] = {
    (const void *)fn_8302BFD0, (const void *)fn_8302BA90,
    (const void *)fn_8302BC60, (const void *)fn_83008320,
    (const void *)fn_8302B998, (const void *)fn_8302B9B0,
    (const void *)_purecall, (const void *)fn_8302B9B8,
    (const void *)fn_8302BAF0, (const void *)fn_8302B9C8,
};
