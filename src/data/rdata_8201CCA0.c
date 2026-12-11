extern char ext_8201CD30[];
extern char ext_827E0A48[];
extern char ext_827E0AF0[];

const unsigned char sym_8201CCA0[32] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00,
    0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00,
};

const unsigned int lbl_8201CCC0[4] = {
    0x00000040u, 0x00000000u,
    0x00000000u, (unsigned int)ext_827E0A48,
};

const unsigned int lbl_8201CCD0[4] = {
    0x00000040u, 0x00000000u,
    0x00000000u, (unsigned int)ext_827E0AF0,
};

const unsigned int sym_8201CCE0[10] = {
    0x00000000u, 0x00000000u,
    0x00000001u, 0x00000001u,
    (unsigned int)lbl_8201CCC0, 0x00000002u,
    0x00000002u, 0x00000003u,
    0x00000001u, (unsigned int)lbl_8201CCD0,
};

const unsigned int sym_8201CD08[9] = {
    0x19930522u, 0x00000004u,
    (unsigned int)sym_8201CCA0, 0x00000002u,
    (unsigned int)sym_8201CCE0, 0x0000000Cu,
    (unsigned int)ext_8201CD30, 0x00000000u,
    0x00000001u,
};

/* Alignment word between the function descriptor and its state map. */
const unsigned int lbl_8201CD2C = 0;
