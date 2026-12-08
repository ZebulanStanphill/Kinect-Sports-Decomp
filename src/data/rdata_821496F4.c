extern void ext_82E040F0(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_821DBC60[];
extern char ext_821DBCB0[];
extern char ext_821DBD00[];

const char sym_821496F4[26] = "hkxVertexFloatDataChannel";

__declspec(align(4)) const char sym_82149710[14] = "perVertexInts";

__declspec(align(4)) const unsigned int lbl_82149720[7] = {
    (unsigned int)sym_82149710, 0x00000000u,
    0x00000000u, 0x16070000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821DBC60,
};

const void *const sym_8214973C[3] = {
    (const void *)ext_82E040F0, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_82149748[24] = "hkxVertexIntDataChannel";

const char sym_82149760[17] = "selectedVertices";

__declspec(align(4)) const unsigned int lbl_82149774[7] = {
    (unsigned int)sym_82149760, 0x00000000u,
    0x00000000u, 0x16070000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821DBCB0,
};

const void *const sym_82149790[3] = {
    (const void *)ext_82E040F0, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_8214979C[26] = "hkxVertexSelectionChannel";

__declspec(align(4)) const char sym_821497B8[17] = "perVertexVectors";

__declspec(align(4)) const unsigned int lbl_821497CC[7] = {
    (unsigned int)sym_821497B8, 0x00000000u,
    0x00000000u, 0x160C0000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821DBD00,
};
