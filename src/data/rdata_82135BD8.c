extern void ext_82D3B298(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82D4A5F8(void);
extern char ext_82134D4C[];
extern char ext_82134D54[];
extern char ext_82135B24[];
extern char ext_82135B34[];
extern char ext_82135B44[];
extern char ext_82135B70[];
extern char ext_82135B7C[];
extern char ext_82135B90[];
extern char ext_82135BB0[];

const char sym_82135BD8[34] = "VERTEX_ID_ENCODING_COS_SIGN_SHIFT";

__declspec(align(4)) const char sym_82135BFC[34] = "VERTEX_ID_ENCODING_SIN_SIGN_SHIFT";

__declspec(align(4)) const char sym_82135C20[35] = "VERTEX_ID_ENCODING_IS_BASE_A_SHIFT";

__declspec(align(8)) const unsigned int lbl_82135C48[10] = {
    0x00000007u, (unsigned int)sym_82135C20,
    0x00000006u, (unsigned int)sym_82135BFC,
    0x00000005u, (unsigned int)sym_82135BD8,
    0x00000004u, (unsigned int)ext_82135BB0,
    0x0000000Fu, (unsigned int)ext_82135B90,
};

const unsigned int lbl_82135C70[12] = {
    (unsigned int)ext_82135B7C, (unsigned int)lbl_82135C48,
    0x00000005u, 0x00000000u,
    0x00000000u, 0xFFFFFFFFu,
    0x00000018u, 0xFFFFFFFFu,
    0xFFFFFFFFu, 0xFFFFFFFFu,
    0xFFFFFFFFu, 0x3F4CCCCDu,
};

const unsigned int lbl_82135CA0[36] = {
    (unsigned int)ext_82135B70, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_82135B44, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_82134D54, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_82134D4C, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000030u, 0x00000000u,
    (unsigned int)ext_82135B34, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000040u, 0x00000000u,
    (unsigned int)ext_82135B24, 0x00000000u,
    0x00000000u, 0x0C000000u,
    0x00000050u, 0x00000000u,
};

const char sym_82135D30[17] = "hkpCylinderShape";

__declspec(align(8)) const void *const sym_82135D48[4] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)fn_82D4A5F8,
};

const char sym_82135D58[27] = "hkpDefaultConvexListFilter";

__declspec(align(2)) const char sym_82135D74[15] = "shapesSubparts";
