extern char ext_8201C758[];
extern char ext_827DE3CC[];

const unsigned char sym_8201C700[16] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00,
};

const unsigned int lbl_8201C710[4] = {
    0x00000040u, 0x00000000u,
    0x00000000u, (unsigned int)ext_827DE3CC,
};

const unsigned int sym_8201C720[5] = {
    0x00000000u, 0x00000000u,
    0x00000001u, 0x00000001u,
    (unsigned int)lbl_8201C710,
};

const unsigned int sym_8201C734[9] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8201C700, 0x00000001u,
    (unsigned int)sym_8201C720, 0x00000002u,
    (unsigned int)ext_8201C758, 0x00000000u,
    0x00000001u,
};
