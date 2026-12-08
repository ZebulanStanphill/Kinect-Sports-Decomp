extern void _purecall(void);
extern void fn_827A5328(void);
extern void fn_827A5450(void);
extern void fn_827A6AA8(void);
extern void fn_827A7950(void);
extern void fn_827A8168(void);
extern void fn_827ABC20(void);
extern void fn_827ABC98(void);
extern void fn_827AC3D0(void);
extern void fn_827ACE20(void);
extern void fn_827ACF88(void);
extern void fn_827ADF10(void);
extern void fn_827AE128(void);
extern char ext_820066C0[];
extern char ext_8200BA5C[];
extern char ext_8200FC00[];

const void *const lbl_82015C34[1] = {
    (const void *)fn_827A5328,
};

const void *const lbl_82015C38[4] = {
    (const void *)fn_827A5450, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
};

const void *const lbl_82015C48[4] = {
    (const void *)fn_827A5450, (const void *)fn_827A8168,
    (const void *)fn_827A7950, (const void *)fn_827A6AA8,
};

const unsigned char lbl_82015C58[8] = {
    0x69, 0x6E, 0x6C, 0x69, 0x6E, 0x65, 0x00, 0x00,
};

const char lbl_82015C60[12] = "text-indent";

const char lbl_82015C6C[16] = "text-decoration";

const unsigned char lbl_82015C7C[12] = {
    0x74, 0x65, 0x78, 0x74, 0x2D, 0x61, 0x6C, 0x69, 0x67, 0x6E, 0x00, 0x00,
};

const unsigned char lbl_82015C88[16] = {
    0x6D, 0x61, 0x72, 0x67, 0x69, 0x6E, 0x2D, 0x72, 0x69, 0x67, 0x68, 0x74,
    0x00, 0x00, 0x00, 0x00,
};

const char lbl_82015C98[12] = "margin-left";

const unsigned char lbl_82015CA4[16] = {
    0x6C, 0x65, 0x74, 0x74, 0x65, 0x72, 0x2D, 0x73, 0x70, 0x61, 0x63, 0x69,
    0x6E, 0x67, 0x00, 0x00,
};

const char lbl_82015CB4[12] = "font-weight";

const unsigned char lbl_82015CC0[12] = {
    0x66, 0x6F, 0x6E, 0x74, 0x2D, 0x73, 0x74, 0x79, 0x6C, 0x65, 0x00, 0x00,
};

const unsigned char lbl_82015CCC[12] = {
    0x66, 0x6F, 0x6E, 0x74, 0x2D, 0x73, 0x69, 0x7A, 0x65, 0x00, 0x00, 0x00,
};

const char lbl_82015CD8[12] = "font-family";

const unsigned char lbl_82015CE4[12] = {
    0x64, 0x69, 0x73, 0x70, 0x6C, 0x61, 0x79, 0x00, 0x38, 0xD1, 0xB7, 0x17,
};

const unsigned char lbl_82015CF0[4] = {
    0x38, 0x00, 0x01, 0x00,
};

const unsigned char lbl_82015CF4[20] = {
    0x00, 0x20, 0x00, 0x20, 0x01, 0xE0, 0x00, 0x20, 0x01, 0xE0, 0xFD, 0x70,
    0x00, 0x20, 0xFD, 0x70, 0x00, 0x20, 0x00, 0x20,
};

const unsigned char lbl_82015D08[4] = {
    0x3F, 0xA0, 0x00, 0x00,
};

const char sym_82015D0C[9] = "setStyle";

__declspec(align(4)) const char sym_82015D18[9] = "parseCSS";

__declspec(align(4)) const char sym_82015D24[14] = "getStyleNames";

__declspec(align(4)) const char sym_82015D34[9] = "getStyle";

__declspec(align(4)) const void *const lbl_82015D40[16] = {
    (const void *)ext_8200BA5C, (const void *)fn_827ABC20,
    (const void *)sym_82015D34, (const void *)fn_827ACF88,
    (const void *)sym_82015D24, (const void *)fn_827ADF10,
    (const void *)ext_8200FC00, (const void *)fn_827ACE20,
    (const void *)sym_82015D18, (const void *)fn_827ABC98,
    (const void *)sym_82015D0C, (const void *)fn_827AC3D0,
    (const void *)ext_820066C0, (const void *)fn_827AE128,
    0, 0,
};
