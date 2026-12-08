extern char ext_82134C80[];
extern char ext_82134F5C[];
extern char ext_821371A4[];
extern char ext_82137A94[];
extern char ext_82137AA0[];
extern char ext_82137AAC[];
extern char ext_82137AB8[];
extern char lbl_8323BF24[];

const char sym_82137AC4[9] = "ACCEPT_1";

__declspec(align(4)) const char sym_82137AD0[7] = "SNAP_1";

__declspec(align(2)) const char sym_82137AD8[7] = "REJECT";

__declspec(align(2)) const char sym_82137AE0[7] = "SNAP_0";

__declspec(align(2)) const char sym_82137AE8[9] = "ACCEPT_0";

__declspec(align(4)) const char sym_82137AF4[18] = "WELDING_TYPE_NONE";

__declspec(align(4)) const char sym_82137B08[23] = "WELDING_TYPE_TWO_SIDED";

__declspec(align(2)) const char sym_82137B20[23] = "WELDING_TYPE_CLOCKWISE";

__declspec(align(2)) const char sym_82137B38[27] = "WELDING_TYPE_ANTICLOCKWISE";

__declspec(align(2)) const unsigned int lbl_82137B54[8] = {
    0x00000000u, (unsigned int)sym_82137B38,
    0x00000004u, (unsigned int)sym_82137B20,
    0x00000005u, (unsigned int)sym_82137B08,
    0x00000006u, (unsigned int)sym_82137AF4,
};

const unsigned int lbl_82137B74[10] = {
    0x00000001u, (unsigned int)sym_82137AE8,
    0x00000000u, (unsigned int)sym_82137AE0,
    0x00000002u, (unsigned int)sym_82137AD8,
    0x00000004u, (unsigned int)sym_82137AD0,
    0x00000003u, (unsigned int)sym_82137AC4,
};

const unsigned int lbl_82137B9C[2] = {
    0x0000001Fu, (unsigned int)ext_82137AB8,
};

const unsigned int lbl_82137BA4[5] = {
    (unsigned int)ext_82137AAC, (unsigned int)lbl_82137B54,
    0x00000004u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_82137BB8[5] = {
    (unsigned int)ext_82137AA0, (unsigned int)lbl_82137B74,
    0x00000005u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_82137BCC[5] = {
    (unsigned int)ext_82137A94, (unsigned int)lbl_82137B9C,
    0x00000001u, 0x00000000u,
    0x00000000u,
};

const char sym_82137BE0[18] = "hkpWeldingUtility";

__declspec(align(4)) const char sym_82137BF4[11] = "bvTreeType";

__declspec(align(2)) const char sym_82137C00[11] = "BvTreeType";

__declspec(align(2)) const char sym_82137C0C[11] = "BVTREE_MAX";

__declspec(align(2)) const char sym_82137C18[12] = "BVTREE_USER";

const char sym_82137C24[30] = "BVTREE_TRISAMPLED_HEIGHTFIELD";

__declspec(align(4)) const char sym_82137C44[12] = "BVTREE_MOPP";

const unsigned int lbl_82137C50[8] = {
    0x00000000u, (unsigned int)sym_82137C44,
    0x00000001u, (unsigned int)sym_82137C24,
    0x00000002u, (unsigned int)sym_82137C18,
    0x00000003u, (unsigned int)sym_82137C0C,
};

const unsigned int lbl_82137C70[7] = {
    (unsigned int)sym_82137C00, (unsigned int)lbl_82137C50,
    0x00000004u, 0x00000000u,
    0x00000000u, 0x00000004u,
    0x02000000u,
};

const char sym_82137C8C[15] = "hkpBvTreeShape";

__declspec(align(2)) const char sym_82137C9C[30] = "hkpCollidableCollidableFilter";

__declspec(align(4)) const char sym_82137CBC[7] = "prepad";

__declspec(align(2)) const char sym_82137CC4[14] = "hkpFilterType";

__declspec(align(4)) const char sym_82137CD4[21] = "HK_FILTER_CONSTRAINT";

__declspec(align(4)) const char sym_82137CEC[15] = "HK_FILTER_PAIR";

__declspec(align(2)) const char sym_82137CFC[17] = "HK_FILTER_CUSTOM";

__declspec(align(4)) const char sym_82137D10[15] = "HK_FILTER_LIST";

__declspec(align(2)) const char sym_82137D20[16] = "HK_FILTER_GROUP";

const char sym_82137D30[15] = "HK_FILTER_NULL";

__declspec(align(2)) const char sym_82137D40[18] = "HK_FILTER_UNKNOWN";

__declspec(align(4)) const unsigned int lbl_82137D54[14] = {
    0x00000000u, (unsigned int)sym_82137D40,
    0x00000001u, (unsigned int)sym_82137D30,
    0x00000002u, (unsigned int)sym_82137D20,
    0x00000003u, (unsigned int)sym_82137D10,
    0x00000004u, (unsigned int)sym_82137CFC,
    0x00000005u, (unsigned int)sym_82137CEC,
    0x00000006u, (unsigned int)sym_82137CD4,
};

const unsigned int lbl_82137D8C[5] = {
    (unsigned int)sym_82137CC4, (unsigned int)lbl_82137D54,
    0x00000007u, 0x00000000u,
    0x00000000u,
};

const char sym_82137DA0[8] = "postpad";

const char sym_82137DA8[19] = "hkpCollisionFilter";

__declspec(align(2)) const char sym_82137DBC[24] = "ConvexListCollisionType";

const char sym_82137DD4[28] = "TREAT_CONVEX_LIST_AS_CONVEX";

const char sym_82137DF0[26] = "TREAT_CONVEX_LIST_AS_LIST";

__declspec(align(4)) const char sym_82137E0C[28] = "TREAT_CONVEX_LIST_AS_NORMAL";

const unsigned int lbl_82137E28[6] = {
    0x00000000u, (unsigned int)sym_82137E0C,
    0x00000001u, (unsigned int)sym_82137DF0,
    0x00000002u, (unsigned int)sym_82137DD4,
};

const unsigned int lbl_82137E40[5] = {
    (unsigned int)sym_82137DBC, (unsigned int)lbl_82137E28,
    0x00000003u, 0x00000000u,
    0x00000000u,
};

const char sym_82137E54[20] = "hkpConvexListFilter";

const char sym_82137E68[11] = "WeldResult";

__declspec(align(2)) const char sym_82137E74[44] = "WELD_RESULT_ACCEPT_CONTACT_POINT_UNMODIFIED";

const char sym_82137EA0[42] = "WELD_RESULT_ACCEPT_CONTACT_POINT_MODIFIED";

__declspec(align(4)) const char sym_82137ECC[33] = "WELD_RESULT_REJECT_CONTACT_POINT";

__declspec(align(4)) const unsigned int lbl_82137EF0[6] = {
    0x00000000u, (unsigned int)sym_82137ECC,
    0x00000001u, (unsigned int)sym_82137EA0,
    0x00000002u, (unsigned int)sym_82137E74,
};

const unsigned int lbl_82137F08[5] = {
    (unsigned int)sym_82137E68, (unsigned int)lbl_82137EF0,
    0x00000003u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_82137F1C[6] = {
    (unsigned int)ext_82134F5C, 0x00000000u,
    0x00000000u, 0x0B000000u,
    0x00000010u, 0x00000000u,
};

const unsigned int lbl_82137F34[12] = {
    (unsigned int)ext_82134C80, (unsigned int)lbl_8323BF24,
    0x00000000u, 0x19000000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_821371A4, 0x00000000u,
    0x00000000u, 0x07000000u,
    0x0400001Cu, 0x00000000u,
};

const char sym_82137F64[15] = "hkpConvexShape";

__declspec(align(2)) const char sym_82137F74[28] = "hkpConvexTransformShapeBase";

const char sym_82137F90[20] = "hkpHeightFieldShape";
