extern char ext_8216C3C8[];
extern char ext_82F9667C[];

const unsigned char sym_8216C370[16] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00,
};

const unsigned int lbl_8216C380[4] = {
    0x00000040u, 0x00000000u,
    0x00000000u, (unsigned int)ext_82F9667C,
};

const unsigned int sym_8216C390[5] = {
    0x00000000u, 0x00000000u,
    0x00000001u, 0x00000001u,
    (unsigned int)lbl_8216C380,
};

const unsigned int sym_8216C3A4[9] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8216C370, 0x00000001u,
    (unsigned int)sym_8216C390, 0x00000003u,
    (unsigned int)ext_8216C3C8, 0x00000000u,
    0x00000001u,
};
