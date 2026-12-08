extern void ext_82E040F0(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_821DBBC0[];

const char sym_82149410[18] = "hkxTextureInplace";

__declspec(align(4)) const char sym_82149424[18] = "selectedTriangles";

__declspec(align(4)) const unsigned int lbl_82149438[7] = {
    (unsigned int)sym_82149424, 0x00000000u,
    0x00000000u, 0x16070000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821DBBC0,
};

const void *const sym_82149454[3] = {
    (const void *)ext_82E040F0, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_82149460[28] = "hkxTriangleSelectionChannel";

const char sym_8214947C[5] = "desc";
