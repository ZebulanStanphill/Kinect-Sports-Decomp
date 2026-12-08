const char sym_82134FB8[10] = "reference";

__declspec(align(4)) const char sym_82134FC4[13] = "materialInfo";

__declspec(align(4)) const char sym_82134FD4[12] = "weldingInfo";

const char sym_82134FE0[13] = "stripLengths";

__declspec(align(4)) const char sym_82134FF0[13] = "MaterialType";

__declspec(align(4)) const char sym_82135000[33] = "MATERIAL_FOUR_BYTES_PER_TRIANGLE";

__declspec(align(4)) const char sym_82135024[32] = "MATERIAL_TWO_BYTES_PER_TRIANGLE";

const char sym_82135044[31] = "MATERIAL_ONE_BYTE_PER_TRIANGLE";

__declspec(align(2)) const char sym_82135064[32] = "MATERIAL_SINGLE_VALUE_PER_CHUNK";

const char sym_82135084[14] = "MATERIAL_NONE";

__declspec(align(8)) const unsigned int lbl_82135098[10] = {
    0x00000000u, (unsigned int)sym_82135084,
    0x00000001u, (unsigned int)sym_82135064,
    0x00000002u, (unsigned int)sym_82135044,
    0x00000003u, (unsigned int)sym_82135024,
    0x00000004u, (unsigned int)sym_82135000,
};

const unsigned int lbl_821350C0[6] = {
    (unsigned int)sym_82134FF0, (unsigned int)lbl_82135098,
    0x00000005u, 0x00000000u,
    0x00000000u, 0x00000000u,
};
