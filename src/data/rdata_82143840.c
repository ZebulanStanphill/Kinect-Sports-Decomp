extern char ext_82130900[];
extern char ext_8214063C[];
extern char ext_821436B0[];
extern char ext_821436BC[];
extern char ext_821436C4[];
extern char ext_821436CC[];
extern char ext_821436D4[];
extern char ext_821436DC[];
extern char ext_821436E4[];
extern char ext_821436EC[];
extern char ext_821436F4[];
extern char ext_821436FC[];
extern char ext_82143704[];
extern char ext_8214370C[];
extern char ext_82143714[];
extern char ext_8214371C[];
extern char ext_82143734[];
extern char ext_8214374C[];
extern char ext_82143764[];
extern char ext_8214377C[];
extern char ext_82143794[];
extern char ext_821437AC[];
extern char ext_821437C8[];
extern char ext_821437E0[];
extern char ext_821437F8[];
extern char ext_8214380C[];
extern char lbl_82196582[];
extern char lbl_831851B4[];
extern char lbl_831851C8[];
extern char lbl_8323AC88[];

const unsigned int lbl_82143840[22] = {
    0x00000000u, (unsigned int)ext_8214380C,
    0x00000001u, (unsigned int)ext_821437F8,
    0x00000002u, (unsigned int)ext_821437E0,
    0x00000003u, (unsigned int)ext_821437C8,
    0x00000004u, (unsigned int)ext_821437AC,
    0x00000005u, (unsigned int)ext_82143794,
    0x00000006u, (unsigned int)ext_8214377C,
    0x00000007u, (unsigned int)ext_82143764,
    0x00000008u, (unsigned int)ext_8214374C,
    0x00000009u, (unsigned int)ext_82143734,
    0x0000000Au, (unsigned int)ext_8214371C,
};

const unsigned int lbl_82143898[24] = {
    0x00000070u, (unsigned int)ext_82143714,
    0x00000071u, (unsigned int)ext_8214370C,
    0x00000072u, (unsigned int)ext_82143704,
    0x00000073u, (unsigned int)ext_821436FC,
    0x00000074u, (unsigned int)ext_821436F4,
    0x00000075u, (unsigned int)ext_821436EC,
    0x00000076u, (unsigned int)ext_821436E4,
    0x00000077u, (unsigned int)ext_821436DC,
    0x00000078u, (unsigned int)ext_821436D4,
    0x00000079u, (unsigned int)ext_821436CC,
    0x0000007Au, (unsigned int)ext_821436C4,
    0x0000007Bu, (unsigned int)ext_821436BC,
};

const unsigned int lbl_821438F8[5] = {
    (unsigned int)ext_82130900, (unsigned int)lbl_82143840,
    0x0000000Bu, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_8214390C[5] = {
    (unsigned int)ext_821436B0, (unsigned int)lbl_82143898,
    0x0000000Cu, 0x00000000u,
    0x00000000u,
};

const void *const lbl_82143920[3] = {
    (const void *)ext_8214063C, (const void *)lbl_831851B4,
    (const void *)lbl_8323AC88,
};

const unsigned int lbl_8214392C[2] = {
    (unsigned int)lbl_82143920, 0x00000001u,
};

const void *const lbl_82143934[3] = {
    (const void *)ext_8214063C, (const void *)lbl_831851C8,
    (const void *)lbl_8323AC88,
};

const unsigned int lbl_82143940[8] = {
    (unsigned int)lbl_82143934, 0x00000001u,
    0xFFFFFFFFu, 0x00000010u,
    0x00000014u, 0xFFFFFFFFu,
    (unsigned int)lbl_82196582, 0x71000000u,
};
