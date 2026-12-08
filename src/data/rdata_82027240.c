extern void fn_828E2670(void);
extern void fn_828E2828(void);
extern void fn_828E2838(void);
extern void fn_828E2850(void);
extern void fn_828E2AF8(void);
extern void fn_828E4AD0(void);
extern void fn_828E4ED8(void);
extern char ext_820272D8[];
extern char ext_828E506C[];
extern char ext_83159B70[];

const unsigned char lbl_82027240[4] = {
    0x28, 0x00, 0x00, 0x00,
};

const char sym_82027244[22] = "FunctionScopeItem_c: ";

__declspec(align(4)) const void *const lbl_8202725C[4] = {
    (const void *)fn_828E4AD0, (const void *)fn_828E2670,
    (const void *)fn_828E2AF8, (const void *)fn_828E2850,
};

const void *const lbl_8202726C[5] = {
    (const void *)fn_828E4ED8, (const void *)fn_828E2670,
    (const void *)fn_828E2828, (const void *)fn_828E2838,
    0,
};

const unsigned char sym_82027280[16] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00,
};

const unsigned int lbl_82027290[4] = {
    0x00000009u, (unsigned int)ext_83159B70,
    0x00000000u, (unsigned int)ext_828E506C,
};

const unsigned int sym_820272A0[5] = {
    0x00000000u, 0x00000000u,
    0x00000001u, 0x00000001u,
    (unsigned int)lbl_82027290,
};

const unsigned int sym_820272B4[9] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_82027280, 0x00000001u,
    (unsigned int)sym_820272A0, 0x00000003u,
    (unsigned int)ext_820272D8, 0x00000000u,
    0x00000000u,
};
