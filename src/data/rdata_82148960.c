extern void ext_82E02D98(void);
extern void ext_82E02F68(void);
extern void ext_82E03178(void);
extern void ext_82E03390(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_820D2AC0[];
extern char ext_820D2DA0[];
extern char ext_82131AB8[];
extern char ext_821340C0[];
extern char ext_8213419C[];
extern char ext_821DB7F4[];
extern char ext_821DB844[];
extern char ext_821DB894[];
extern char ext_821DB8E8[];
extern char lbl_8323AB38[];
extern char lbl_8323F50C[];
extern char lbl_8323F59C[];
extern char lbl_8323F61C[];
extern char lbl_8323F69C[];
extern char lbl_8323F71C[];
extern char lbl_8323F9DC[];

const char sym_82148960[24] = "hkxMaterialTextureStage";

const char sym_82148978[12] = "hkxMaterial";

const char sym_82148984[11] = "EffectType";

__declspec(align(2)) const char sym_82148990[19] = "EFFECT_TYPE_MAX_ID";

__declspec(align(2)) const char sym_821489A4[27] = "EFFECT_TYPE_CG_FX_FILENAME";

__declspec(align(2)) const char sym_821489C0[29] = "EFFECT_TYPE_HLSL_FX_FILENAME";

__declspec(align(4)) const char sym_821489E0[25] = "EFFECT_TYPE_CG_FX_INLINE";

__declspec(align(4)) const char sym_821489FC[27] = "EFFECT_TYPE_HLSL_FX_INLINE";

__declspec(align(2)) const char sym_82148A18[20] = "EFFECT_TYPE_UNKNOWN";

const char sym_82148A2C[20] = "EFFECT_TYPE_INVALID";

const unsigned int lbl_82148A40[14] = {
    0x00000000u, (unsigned int)sym_82148A2C,
    0x00000001u, (unsigned int)sym_82148A18,
    0x00000002u, (unsigned int)sym_821489FC,
    0x00000003u, (unsigned int)sym_821489E0,
    0x00000004u, (unsigned int)sym_821489C0,
    0x00000005u, (unsigned int)sym_821489A4,
    0x00000006u, (unsigned int)sym_82148990,
};

const unsigned int lbl_82148A78[6] = {
    (unsigned int)sym_82148984, (unsigned int)lbl_82148A40,
    0x00000007u, 0x00000000u,
    0x00000000u, (unsigned int)ext_821DB7F4,
};

const void *const sym_82148A90[3] = {
    (const void *)ext_82E02D98, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_82148A9C[18] = "hkxMaterialEffect";

__declspec(align(4)) const char sym_82148AB0[11] = "ShaderType";

__declspec(align(2)) const char sym_82148ABC[24] = "EFFECT_TYPE_CG_FILENAME";

const char sym_82148AD4[26] = "EFFECT_TYPE_HLSL_FILENAME";

__declspec(align(4)) const char sym_82148AF0[22] = "EFFECT_TYPE_CG_INLINE";

__declspec(align(4)) const char sym_82148B08[24] = "EFFECT_TYPE_HLSL_INLINE";

const unsigned int lbl_82148B20[14] = {
    0x00000000u, (unsigned int)sym_82148A2C,
    0x00000001u, (unsigned int)sym_82148A18,
    0x00000002u, (unsigned int)sym_82148B08,
    0x00000003u, (unsigned int)sym_82148AF0,
    0x00000004u, (unsigned int)sym_82148AD4,
    0x00000005u, (unsigned int)sym_82148ABC,
    0x00000006u, (unsigned int)sym_82148990,
};

const unsigned int lbl_82148B58[6] = {
    (unsigned int)sym_82148AB0, (unsigned int)lbl_82148B20,
    0x00000007u, 0x00000000u,
    0x00000000u, (unsigned int)ext_821DB844,
};

const void *const sym_82148B70[3] = {
    (const void *)ext_82E02F68, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_82148B7C[15] = "pixelEntryName";

__declspec(align(2)) const char sym_82148B8C[14] = "geomEntryName";

__declspec(align(4)) const char sym_82148B9C[16] = "vertexEntryName";

const char sym_82148BAC[18] = "hkxMaterialShader";

__declspec(align(4)) const unsigned int lbl_82148BC0[6] = {
    (unsigned int)ext_820D2DA0, (unsigned int)lbl_8323F61C,
    0x00000000u, 0x16140000u,
    0x00000008u, 0x00000000u,
};

const char sym_82148BD8[21] = "hkxMaterialShaderSet";

__declspec(align(4)) const char sym_82148BF0[17] = "userChannelInfos";

__declspec(align(4)) const char sym_82148C04[10] = "className";

__declspec(align(4)) const unsigned int lbl_82148C10[12] = {
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000014u, 0x00000000u,
    (unsigned int)sym_82148C04, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000018u, 0x00000000u,
};

const unsigned int lbl_82148C40[13] = {
    (unsigned int)ext_821340C0, (unsigned int)lbl_8323F71C,
    0x00000000u, 0x16140000u,
    0x00000008u, 0x00000000u,
    (unsigned int)sym_82148BF0, (unsigned int)lbl_8323F69C,
    0x00000000u, 0x16140000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_821DB894,
};

const void *const sym_82148C74[3] = {
    (const void *)ext_82E03178, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_82148C80[23] = "hkxMeshUserChannelInfo";

__declspec(align(2)) const char sym_82148C98[8] = "hkxMesh";

const char sym_82148CA0[13] = "userChannels";

__declspec(align(4)) const char sym_82148CB0[13] = "indexBuffers";

__declspec(align(4)) const unsigned int lbl_82148CC0[25] = {
    (unsigned int)ext_8213419C, (unsigned int)lbl_8323F9DC,
    0x00000000u, 0x14190000u,
    0x00000008u, 0x00000000u,
    (unsigned int)sym_82148CB0, (unsigned int)lbl_8323F50C,
    0x00000000u, 0x16140000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_82131AB8, (unsigned int)lbl_8323F59C,
    0x00000000u, 0x14190000u,
    0x00000018u, 0x00000000u,
    (unsigned int)sym_82148CA0, (unsigned int)lbl_8323AB38,
    0x00000000u, 0x16140000u,
    0x0000001Cu, 0x00000000u,
    (unsigned int)ext_821DB8E8,
};

const void *const sym_82148D24[3] = {
    (const void *)ext_82E03390, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_82148D30[15] = "hkxMeshSection";

__declspec(align(2)) const char sym_82148D40[15] = "userProperties";

__declspec(align(2)) const char sym_82148D50[12] = "annotations";

const char sym_82148D5C[10] = "keyFrames";
