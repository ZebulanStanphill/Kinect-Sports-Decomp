extern char ext_820065B0[];
extern char ext_821318EC[];

const unsigned int lbl_82138160[12] = {
    (unsigned int)ext_821318EC, 0x00000000u,
    0x00000000u, 0x1E000000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_820065B0, 0x00000000u,
    0x00000000u, 0x18080000u,
    0x0400000Cu, 0x00000000u,
};

const char sym_82138190[9] = "hkpShape";

__declspec(align(4)) const char sym_8213819C[15] = "collectionType";

__declspec(align(2)) const char sym_821381AC[15] = "disableWelding";

__declspec(align(2)) const char sym_821381BC[15] = "CollectionType";

__declspec(align(2)) const char sym_821381CC[15] = "COLLECTION_MAX";

__declspec(align(2)) const char sym_821381DC[27] = "COLLECTION_COMPRESSED_MESH";

__declspec(align(2)) const char sym_821381F8[22] = "COLLECTION_MESH_SHAPE";

__declspec(align(4)) const char sym_82138210[23] = "COLLECTION_SIMPLE_MESH";

__declspec(align(2)) const char sym_82138228[16] = "COLLECTION_USER";

const char sym_82138238[34] = "COLLECTION_TRISAMPLED_HEIGHTFIELD";

__declspec(align(4)) const char sym_8213825C[25] = "COLLECTION_EXTENDED_MESH";

__declspec(align(4)) const char sym_82138278[16] = "COLLECTION_LIST";

const unsigned int lbl_82138288[16] = {
    0x00000000u, (unsigned int)sym_82138278,
    0x00000001u, (unsigned int)sym_8213825C,
    0x00000002u, (unsigned int)sym_82138238,
    0x00000003u, (unsigned int)sym_82138228,
    0x00000004u, (unsigned int)sym_82138210,
    0x00000005u, (unsigned int)sym_821381F8,
    0x00000006u, (unsigned int)sym_821381DC,
    0x00000007u, (unsigned int)sym_821381CC,
};

const unsigned int lbl_821382C8[8] = {
    (unsigned int)sym_821381BC, (unsigned int)lbl_82138288,
    0x00000008u, 0x00000000u,
    0x00000000u, 0xFFFFFFFFu,
    0x00000008u, 0x03000000u,
};

const char sym_821382E8[19] = "hkpShapeCollection";

__declspec(align(2)) const char sym_821382FC[25] = "hkpShapeCollectionFilter";

__declspec(align(4)) const char sym_82138318[18] = "hkpSphereRepShape";

__declspec(align(4)) const char sym_8213832C[12] = "TtrcCapsule";

const char sym_82138338[11] = "TtrcSphere";
