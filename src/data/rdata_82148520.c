extern void ext_82D3B298(void);
extern void ext_82E02A98(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_821DB700[];
extern char ext_821DB750[];

const char sym_82148520[23] = "hkxEnvironmentVariable";

__declspec(align(2)) const char sym_82148538[15] = "hkxEnvironment";

__declspec(align(2)) const char sym_82148548[10] = "IndexType";

__declspec(align(4)) const char sym_82148554[18] = "INDEX_TYPE_MAX_ID";

__declspec(align(4)) const char sym_82148568[19] = "INDEX_TYPE_TRI_FAN";

__declspec(align(2)) const char sym_8214857C[21] = "INDEX_TYPE_TRI_STRIP";

__declspec(align(4)) const char sym_82148594[20] = "INDEX_TYPE_TRI_LIST";

const char sym_821485A8[19] = "INDEX_TYPE_INVALID";

__declspec(align(2)) const unsigned int lbl_821485BC[10] = {
    0x00000000u, (unsigned int)sym_821485A8,
    0x00000001u, (unsigned int)sym_82148594,
    0x00000002u, (unsigned int)sym_8214857C,
    0x00000003u, (unsigned int)sym_82148568,
    0x00000004u, (unsigned int)sym_82148554,
};

const unsigned int lbl_821485E4[6] = {
    (unsigned int)sym_82148548, (unsigned int)lbl_821485BC,
    0x00000005u, 0x00000000u,
    0x00000000u, (unsigned int)ext_821DB700,
};

const void *const sym_821485FC[3] = {
    (const void *)ext_82E02A98, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_82148608[17] = "vertexBaseOffset";

__declspec(align(4)) const char sym_8214861C[15] = "hkxIndexBuffer";

__declspec(align(2)) const char sym_8214862C[10] = "LightType";

__declspec(align(4)) const char sym_82148638[11] = "SPOT_LIGHT";

__declspec(align(2)) const char sym_82148644[18] = "DIRECTIONAL_LIGHT";

__declspec(align(4)) const char sym_82148658[12] = "POINT_LIGHT";

const unsigned int lbl_82148664[6] = {
    0x00000000u, (unsigned int)sym_82148658,
    0x00000001u, (unsigned int)sym_82148644,
    0x00000002u, (unsigned int)sym_82148638,
};

const unsigned int lbl_8214867C[6] = {
    (unsigned int)sym_8214862C, (unsigned int)lbl_82148664,
    0x00000003u, 0x00000000u,
    0x00000000u, (unsigned int)ext_821DB750,
};

const void *const sym_82148694[3] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_821486A0[9] = "hkxLight";

__declspec(align(4)) const char sym_821486AC[10] = "extraData";

__declspec(align(4)) const char sym_821486B8[13] = "subMaterials";

__declspec(align(4)) const char sym_821486C8[14] = "emissiveColor";
