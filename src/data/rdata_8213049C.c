extern char ext_820071CC[];
extern char ext_8200EA98[];
extern char ext_82052684[];
extern char ext_820526A4[];
extern char ext_821302E8[];
extern char ext_821302F0[];
extern char ext_821302FC[];
extern char ext_82130304[];
extern char ext_82130310[];
extern char ext_82130318[];
extern char ext_82130320[];
extern char ext_8213032C[];
extern char ext_82130338[];
extern char ext_82130340[];
extern char ext_8213034C[];
extern char ext_82130354[];
extern char ext_821C2460[];
extern char lbl_8202C540[];
extern char lbl_821B87E0[];

const unsigned int lbl_8213049C[8] = {
    0x00000000u, (unsigned int)ext_820526A4,
    0x00000001u, (unsigned int)ext_82130354,
    0x00000002u, (unsigned int)ext_8213034C,
    0x00000003u, (unsigned int)ext_8200EA98,
};

const unsigned int lbl_821304BC[5] = {
    (unsigned int)ext_82130340, (unsigned int)lbl_8213049C,
    0x00000004u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_821304D0[4] = {
    0x00000000u, (unsigned int)ext_82052684,
    0x00000001u, (unsigned int)ext_82130338,
};

const unsigned int lbl_821304E0[5] = {
    (unsigned int)ext_8213032C, (unsigned int)lbl_821304D0,
    0x00000002u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_821304F4[10] = {
    0x00000000u, (unsigned int)ext_821C2460,
    0x00000001u, (unsigned int)ext_82130320,
    0x00000002u, (unsigned int)ext_82130318,
    0x00000003u, (unsigned int)ext_82130310,
    0x00000004u, (unsigned int)ext_82130304,
};

const unsigned int lbl_8213051C[5] = {
    (unsigned int)ext_821302FC, (unsigned int)lbl_821304F4,
    0x00000005u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_82130530[10] = {
    0x00000000u, (unsigned int)ext_820071CC,
    0x00000001u, (unsigned int)ext_821302F0,
    0x00000002u, (unsigned int)ext_821302E8,
    0x00000003u, (unsigned int)lbl_821B87E0,
    0x00000004u, (unsigned int)lbl_8202C540,
};
