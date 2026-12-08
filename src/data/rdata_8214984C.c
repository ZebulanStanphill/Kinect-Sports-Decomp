extern char ext_8204F43C[];
extern char ext_820D2AC0[];
extern char ext_82149810[];
extern char ext_82149818[];
extern char ext_82149824[];
extern char ext_82149840[];
extern char lbl_8323AB38[];

const char sym_8214984C[15] = "HINT_TRANSFORM";

__declspec(align(2)) const char sym_8214985C[12] = "HINT_IGNORE";

const char sym_82149868[10] = "HINT_NONE";

__declspec(align(4)) const unsigned int lbl_82149874[12] = {
    0x00000000u, (unsigned int)sym_82149868,
    0x00000001u, (unsigned int)sym_8214985C,
    0x00000002u, (unsigned int)sym_8214984C,
    0x00000004u, (unsigned int)ext_82149840,
    0x00000006u, (unsigned int)ext_82149824,
    0x00000008u, (unsigned int)ext_82149818,
};

const unsigned int lbl_821498A4[17] = {
    (unsigned int)ext_82149810, (unsigned int)lbl_82149874,
    0x00000006u, 0x00000000u,
    0x00000000u, (unsigned int)ext_820D2AC0,
    0x00000000u, 0x00000000u,
    0x21000000u, 0x00000000u,
    0x00000000u, (unsigned int)ext_8204F43C,
    (unsigned int)lbl_8323AB38, 0x00000000u,
    0x14190000u, 0x00000004u,
    0x00000000u,
};

const char sym_821498E8[13] = "hkxAttribute";
