extern void _purecall(void);
extern void fn_82F907F0(void);
extern void fn_82F90BA0(void);
extern void fn_82F91008(void);
extern char ext_8216BCF0[];
extern char ext_82F90908[];
extern char ext_82F90934[];

const void *const lbl_8216BC98[1] = {
    (const void *)fn_82F907F0,
};

const void *const lbl_8216BC9C[7] = {
    (const void *)_purecall, (const void *)_purecall,
    (const void *)fn_82F90BA0, (const void *)fn_82F91008,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall,
};

const unsigned int sym_8216BCB8[4] = {
    0xFFFFFFFFu, (unsigned int)ext_82F90908,
    0x00000000u, (unsigned int)ext_82F90934,
};

const unsigned int sym_8216BCC8[10] = {
    0x19930522u, 0x00000002u,
    (unsigned int)sym_8216BCB8, 0x00000000u,
    0x00000000u, 0x00000002u,
    (unsigned int)ext_8216BCF0, 0x00000000u,
    0x00000001u, 0x00000000u,
};
