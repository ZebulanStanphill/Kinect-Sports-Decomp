extern char ext_8213A810[];
extern char ext_8213A824[];
extern char ext_8213A83C[];
extern char ext_8213A848[];
extern char ext_8213A858[];
extern char ext_8213A868[];
extern char ext_8213A87C[];
extern char ext_8213A898[];
extern char ext_8213A8B0[];
extern char ext_8213A8C8[];
extern char ext_8213A8DC[];
extern char ext_8213A8F4[];
extern char ext_8213A90C[];
extern char ext_8213A920[];
extern char ext_8213A938[];
extern char ext_8213A944[];
extern char ext_8213A950[];
extern char ext_8213A964[];
extern char ext_8213A978[];
extern char ext_8213A988[];
extern char lbl_82011754[];
extern char lbl_82012158[];

const char sym_8213A9A8[13] = "PRIORITY_PSI";

__declspec(align(4)) const char sym_8213A9B8[17] = "PRIORITY_INVALID";

__declspec(align(8)) const unsigned int lbl_8213A9D0[12] = {
    0x00000000u, (unsigned int)sym_8213A9B8,
    0x00000001u, (unsigned int)sym_8213A9A8,
    0x00000002u, (unsigned int)ext_8213A988,
    0x00000003u, (unsigned int)ext_8213A978,
    0x00000004u, (unsigned int)ext_8213A964,
    0x00000005u, (unsigned int)ext_8213A950,
};

const unsigned int lbl_8213AA00[4] = {
    0x00000000u, (unsigned int)ext_8213A944,
    0x00000001u, (unsigned int)ext_8213A938,
};

const unsigned int lbl_8213AA10[4] = {
    0x00000000u, (unsigned int)ext_8213A920,
    0x00000001u, (unsigned int)ext_8213A90C,
};

const unsigned int lbl_8213AA20[6] = {
    0x00000000u, (unsigned int)ext_8213A8F4,
    0x00000001u, (unsigned int)ext_8213A8DC,
    0x00000002u, (unsigned int)ext_8213A8C8,
};

const unsigned int lbl_8213AA38[6] = {
    0x00000000u, (unsigned int)ext_8213A8B0,
    0x00000001u, (unsigned int)ext_8213A898,
    0x00000002u, (unsigned int)ext_8213A87C,
};

const unsigned int lbl_8213AA50[5] = {
    (unsigned int)ext_8213A868, (unsigned int)lbl_8213A9D0,
    0x00000006u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_8213AA64[5] = {
    (unsigned int)ext_8213A858, (unsigned int)lbl_8213AA00,
    0x00000002u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_8213AA78[5] = {
    (unsigned int)ext_8213A848, (unsigned int)lbl_8213AA10,
    0x00000002u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_8213AA8C[5] = {
    (unsigned int)ext_8213A83C, (unsigned int)lbl_8213AA20,
    0x00000003u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_8213AAA0[6] = {
    (unsigned int)ext_8213A824, (unsigned int)lbl_8213AA38,
    0x00000003u, 0x00000000u,
    0x00000000u, 0x00000000u,
};

const unsigned int lbl_8213AAB8[18] = {
    (unsigned int)lbl_82012158, 0x00000000u,
    0x00000000u, 0x14000000u,
    0x04000000u, 0x00000000u,
    (unsigned int)lbl_82011754, 0x00000000u,
    0x00000000u, 0x06000000u,
    0x00000004u, 0x00000000u,
    (unsigned int)ext_8213A810, 0x00000000u,
    0x00000000u, 0x06000000u,
    0x00000006u, 0x00000000u,
};
