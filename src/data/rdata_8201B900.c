extern char ext_8201B958[];
extern char ext_827D8F74[];

const unsigned char sym_8201B900[16] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00,
};

const unsigned int lbl_8201B910[4] = {
    0x00000040u, 0x00000000u,
    0x00000000u, (unsigned int)ext_827D8F74,
};

const unsigned int sym_8201B920[5] = {
    0x00000000u, 0x00000000u,
    0x00000001u, 0x00000001u,
    (unsigned int)lbl_8201B910,
};

const unsigned int sym_8201B934[9] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8201B900, 0x00000001u,
    (unsigned int)sym_8201B920, 0x00000005u,
    (unsigned int)ext_8201B958, 0x00000000u,
    0x00000001u,
};
