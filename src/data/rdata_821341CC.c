extern char ext_82134168[];
extern char ext_82134174[];
extern char ext_8213418C[];
extern char ext_821341BC[];

const char sym_821341CC[21] = "MeshSectionIndexType";

__declspec(align(4)) const char sym_821341E4[30] = "PRIMITIVE_TYPE_TRIANGLE_STRIP";

__declspec(align(4)) const char sym_82134204[29] = "PRIMITIVE_TYPE_TRIANGLE_LIST";

__declspec(align(4)) const char sym_82134224[25] = "PRIMITIVE_TYPE_LINE_LIST";

__declspec(align(4)) const char sym_82134240[26] = "PRIMITIVE_TYPE_POINT_LIST";

__declspec(align(4)) const char sym_8213425C[23] = "PRIMITIVE_TYPE_UNKNOWN";

__declspec(align(2)) const char sym_82134274[18] = "INDEX_TYPE_UINT32";

__declspec(align(4)) const char sym_82134288[18] = "INDEX_TYPE_UINT16";

__declspec(align(4)) const char sym_8213429C[16] = "INDEX_TYPE_NONE";

const unsigned int lbl_821342AC[6] = {
    0x00000000u, (unsigned int)sym_8213429C,
    0x00000001u, (unsigned int)sym_82134288,
    0x00000002u, (unsigned int)sym_82134274,
};

const unsigned int lbl_821342C4[10] = {
    0x00000000u, (unsigned int)sym_8213425C,
    0x00000001u, (unsigned int)sym_82134240,
    0x00000002u, (unsigned int)sym_82134224,
    0x00000003u, (unsigned int)sym_82134204,
    0x00000004u, (unsigned int)sym_821341E4,
};

const unsigned int lbl_821342EC[5] = {
    (unsigned int)sym_821341CC, (unsigned int)lbl_821342AC,
    0x00000003u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_82134300[5] = {
    (unsigned int)ext_821341BC, (unsigned int)lbl_821342C4,
    0x00000005u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_82134314[4] = {
    0x00000001u, (unsigned int)ext_8213418C,
    0x00000002u, (unsigned int)ext_82134174,
};

const unsigned int lbl_82134324[5] = {
    (unsigned int)ext_82134168, (unsigned int)lbl_82134314,
    0x00000002u, 0x00000000u,
    0x00000000u,
};

const char sym_82134338[15] = "hkMeshMaterial";

__declspec(align(2)) const char sym_82134348[13] = "sectionIndex";

__declspec(align(4)) const char sym_82134358[8] = "indices";

const char sym_82134360[10] = "indexType";

__declspec(align(4)) const char sym_8213436C[15] = "transformIndex";

__declspec(align(2)) const char sym_8213437C[17] = "vertexStartIndex";

__declspec(align(4)) const char sym_82134390[11] = "numIndices";
