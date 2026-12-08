extern char ext_8216BF68[];
extern char ext_82F9273C[];
extern char ext_82F92784[];

const unsigned int sym_8216BF08[6] = {
    0xFFFFFFFFu, 0x00000000u,
    0x00000000u, (unsigned int)ext_82F92784,
    0xFFFFFFFFu, 0x00000000u,
};

const unsigned int lbl_8216BF20[4] = {
    0x00000040u, 0x00000000u,
    0x00000000u, (unsigned int)ext_82F9273C,
};

const unsigned int sym_8216BF30[5] = {
    0x00000000u, 0x00000001u,
    0x00000002u, 0x00000001u,
    (unsigned int)lbl_8216BF20,
};

const unsigned int sym_8216BF44[9] = {
    0x19930522u, 0x00000003u,
    (unsigned int)sym_8216BF08, 0x00000001u,
    (unsigned int)sym_8216BF30, 0x00000004u,
    (unsigned int)ext_8216BF68, 0x00000000u,
    0x00000001u,
};
