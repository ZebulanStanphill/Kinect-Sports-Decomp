extern void fn_82F63190(void);
extern char ext_831BB12C[];
extern char lbl_831E5F68[];
extern char lbl_831E5F78[];
extern char lbl_831E73E8[];

const unsigned int lbl_821DDA70[7] = {
    0x00000000u, (unsigned int)ext_831BB12C,
    0x00000000u, 0xFFFFFFFFu,
    0x00000000u, 0x0000000Cu,
    (unsigned int)fn_82F63190,
};

const unsigned int lbl_821DDA8C[7] = {
    0x00000001u, (unsigned int)lbl_831E5F68,
    0x00000000u, 0xFFFFFFFFu,
    0x00000000u, 0x00000004u,
    0x00000000u,
};

const unsigned int lbl_821DDAA8[7] = {
    0x00000001u, (unsigned int)lbl_831E5F78,
    0x00000000u, 0xFFFFFFFFu,
    0x00000000u, 0x00000004u,
    0x00000000u,
};

const unsigned int lbl_821DDAC4[3] = {
    0x00000002u, (unsigned int)lbl_821DDA8C,
    (unsigned int)lbl_821DDAA8,
};

const void *const lbl_821DDAD0[4] = {
    0, 0,
    0, (const void *)lbl_821DDAC4,
};

const unsigned int lbl_821DDAE0[7] = {
    0x00000001u, (unsigned int)lbl_831E73E8,
    0x00000000u, 0xFFFFFFFFu,
    0x00000000u, 0x00000004u,
    0x00000000u,
};

const unsigned int lbl_821DDAFC[2] = {
    0x00000001u, (unsigned int)lbl_821DDAE0,
};

const void *const lbl_821DDB04[4] = {
    0, 0,
    0, (const void *)lbl_821DDAFC,
};
