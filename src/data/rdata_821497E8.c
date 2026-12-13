extern void ext_82E022A0(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);

const void *const sym_821497E8[3] = {
    (const void *)ext_82E022A0,
    (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_821497F4[27] = "hkxVertexVectorDataChannel";

__declspec(align(2)) const char sym_82149810[5] = "Hint";

__declspec(align(4)) const char sym_82149818[10] = "HINT_FLIP";

__declspec(align(4)) const char sym_82149824[25] = "HINT_TRANSFORM_AND_SCALE";

__declspec(align(4)) const char sym_82149840[11] = "HINT_SCALE";

extern char ext_8204F43C[];
extern char ext_820D2AC0[];
extern char lbl_8323AB38[];

__declspec(align(2)) const char sym_8214984C[15] = "HINT_TRANSFORM";

__declspec(align(2)) const char sym_8214985C[12] = "HINT_IGNORE";

const char sym_82149868[10] = "HINT_NONE";

__declspec(align(4)) const unsigned int lbl_82149874[12] = {
    0x00000000u, (unsigned int)sym_82149868, 0x00000001u, (unsigned int)sym_8214985C,
    0x00000002u, (unsigned int)sym_8214984C, 0x00000004u, (unsigned int)sym_82149840,
    0x00000006u, (unsigned int)sym_82149824, 0x00000008u, (unsigned int)sym_82149818,
};

__declspec(align(4)) const unsigned int lbl_821498A4[17] = {
    (unsigned int)sym_82149810,
    (unsigned int)lbl_82149874,
    0x00000006u,
    0x00000000u,
    0x00000000u,
    (unsigned int)ext_820D2AC0,
    0x00000000u,
    0x00000000u,
    0x21000000u,
    0x00000000u,
    0x00000000u,
    (unsigned int)ext_8204F43C,
    (unsigned int)lbl_8323AB38,
    0x00000000u,
    0x14190000u,
    0x00000004u,
    0x00000000u,
};

const char sym_821498E8[13] = "hkxAttribute";

extern char ext_82130764[];
extern char lbl_8323FADC[];

__declspec(align(4)) const unsigned int lbl_821498F8[12] = {
    (unsigned int)ext_820D2AC0,
    0x00000000u,
    0x00000000u,
    0x21000000u,
    0x00000000u,
    0x00000000u,
    (unsigned int)ext_82130764,
    (unsigned int)lbl_8323FADC,
    0x00000000u,
    0x16190000u,
    0x00000004u,
    0x00000000u,
};

const char sym_82149928[18] = "hkxAttributeGroup";

__declspec(align(4)) const unsigned char sym_8214993C[8] = {
    0x64, 0x65, 0x63, 0x6C, 0x73, 0x00, 0x00, 0x00,
};

const unsigned char sym_82149944[12] = {
    0x62, 0x79, 0x74, 0x65, 0x4F, 0x66, 0x66, 0x73, 0x65, 0x74, 0x00, 0x00,
};

const char sym_82149950[10] = "DataUsage";

__declspec(align(4)) const unsigned char sym_8214995C[12] = {
    0x44, 0x61, 0x74, 0x61, 0x54, 0x79, 0x70, 0x65, 0x00, 0x00, 0x00, 0x00,
};

const char sym_82149968[16] = "HKX_DU_USERDATA";

const char sym_82149978[20] = "HKX_DU_BLENDINDICES";

const char sym_8214998C[20] = "HKX_DU_BLENDWEIGHTS";

const char sym_821499A0[16] = "HKX_DU_TEXCOORD";

const char sym_821499B0[16] = "HKX_DU_BINORMAL";
