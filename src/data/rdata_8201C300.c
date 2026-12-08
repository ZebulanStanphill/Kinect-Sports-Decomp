extern char ext_8201C358[];
extern char ext_827DCB40[];

const unsigned char sym_8201C300[16] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00,
};

const unsigned int lbl_8201C310[4] = {
    0x00000040u, 0x00000000u,
    0x00000000u, (unsigned int)ext_827DCB40,
};

const unsigned int sym_8201C320[5] = {
    0x00000000u, 0x00000000u,
    0x00000001u, 0x00000001u,
    (unsigned int)lbl_8201C310,
};

const unsigned int sym_8201C334[9] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8201C300, 0x00000001u,
    (unsigned int)sym_8201C320, 0x00000005u,
    (unsigned int)ext_8201C358, 0x00000000u,
    0x00000001u,
};
