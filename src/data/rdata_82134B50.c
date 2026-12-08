extern void _purecall(void);
extern void ext_82D32FA0(void);
extern void ext_82D35270(void);
extern void ext_82D37040(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_821D4990[];
extern char ext_821D49E4[];
extern char ext_821D4A2C[];
extern char ext_821D4A74[];

const unsigned int lbl_82134B50[2] = {
    0x2DDBE6FFu, (unsigned int)ext_821D4990,
};

const void *const sym_82134B58[3] = {
    (const void *)ext_82D32FA0, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const unsigned char sym_82134B64[12] = {
    0x52, 0x65, 0x62, 0x75, 0x69, 0x6C, 0x64, 0x69, 0x6E, 0x67, 0x00, 0x00,
};

const unsigned char sym_82134B70[12] = {
    0x54, 0x72, 0x69, 0x6D, 0x6D, 0x69, 0x6E, 0x67, 0x00, 0x00, 0x00, 0x00,
};

const unsigned char sym_82134B7C[12] = {
    0x43, 0x6C, 0x69, 0x70, 0x70, 0x69, 0x6E, 0x67, 0x00, 0x00, 0x00, 0x00,
};

const unsigned int lbl_82134B88[2] = {
    0x34800000u, (unsigned int)ext_821D49E4,
};

const void *const sym_82134B90[2] = {
    (const void *)ext_82D35270, (const void *)ext_821D4A2C,
};

const void *const sym_82134B98[3] = {
    (const void *)ext_82D37040, (const void *)_purecall,
    (const void *)ext_821D4A74,
};
