extern char ext_8216C020[];
extern char ext_82F9320C[];

const unsigned char sym_8216BFC8[16] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00,
};

const unsigned int lbl_8216BFD8[4] = {
    0x00000040u, 0x00000000u,
    0x00000000u, (unsigned int)ext_82F9320C,
};

const unsigned int sym_8216BFE8[5] = {
    0x00000000u, 0x00000000u,
    0x00000001u, 0x00000001u,
    (unsigned int)lbl_8216BFD8,
};

const unsigned int sym_8216BFFC[9] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8216BFC8, 0x00000001u,
    (unsigned int)sym_8216BFE8, 0x00000003u,
    (unsigned int)ext_8216C020, 0x00000000u,
    0x00000001u,
};
