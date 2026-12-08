extern void ext_82E03CB0(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_820D2AC0[];
extern char ext_821491E8[];
extern char ext_821DBAD0[];
extern char ext_821DBB20[];

const char sym_82149238[24] = "hkxSparselyAnimatedBool";

const char sym_82149250[5] = "ints";

__declspec(align(4)) const unsigned int lbl_82149258[12] = {
    (unsigned int)sym_82149250, 0x00000000u,
    0x00000000u, 0x16070000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821491E8, 0x00000000u,
    0x00000000u, 0x160B0000u,
    0x00000014u, 0x00000000u,
};

const char sym_82149288[23] = "hkxSparselyAnimatedInt";

__declspec(align(2)) const char sym_821492A0[8] = "strings";

const unsigned int lbl_821492A8[13] = {
    (unsigned int)sym_821492A0, 0x00000000u,
    0x00000000u, 0x16210000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821491E8, 0x00000000u,
    0x00000000u, 0x160B0000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_821DBAD0,
};

const void *const sym_821492DC[3] = {
    (const void *)ext_82E03CB0, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_821492E8[26] = "hkxSparselyAnimatedString";

__declspec(align(4)) const char sym_82149304[17] = "originalFilename";

__declspec(align(4)) const char sym_82149318[9] = "filename";

__declspec(align(8)) const unsigned int lbl_82149328[19] = {
    (unsigned int)sym_82149318, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)sym_82149304, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_821DBB20,
};
