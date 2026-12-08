extern char ext_8201AC50[];
extern char ext_827D53B8[];
extern char ext_827D53F0[];
extern char ext_827D541C[];

const unsigned int sym_8201ABE8[8] = {
    0xFFFFFFFFu, (unsigned int)ext_827D541C,
    0x00000000u, 0x00000000u,
    0x00000001u, (unsigned int)ext_827D53F0,
    0x00000000u, 0x00000000u,
};

const unsigned int lbl_8201AC08[4] = {
    0x00000040u, 0x00000000u,
    0x00000000u, (unsigned int)ext_827D53B8,
};

const unsigned int sym_8201AC18[5] = {
    0x00000001u, 0x00000002u,
    0x00000003u, 0x00000001u,
    (unsigned int)lbl_8201AC08,
};

const unsigned int sym_8201AC2C[9] = {
    0x19930522u, 0x00000004u,
    (unsigned int)sym_8201ABE8, 0x00000001u,
    (unsigned int)sym_8201AC18, 0x00000007u,
    (unsigned int)ext_8201AC50, 0x00000000u,
    0x00000001u,
};
