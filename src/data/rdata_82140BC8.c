extern char ext_8213AD64[];
extern char ext_8213AD78[];
extern char ext_82140B98[];
extern char ext_82140BA4[];
extern char ext_82140BB4[];
extern char lbl_8323ADD8[];

const char sym_82140BC8[24] = "MOTION_THIN_BOX_INERTIA";

const char sym_82140BE0[13] = "MOTION_FIXED";

__declspec(align(4)) const char sym_82140BF0[17] = "MOTION_KEYFRAMED";

__declspec(align(4)) const char sym_82140C04[19] = "MOTION_BOX_INERTIA";

__declspec(align(2)) const char sym_82140C18[22] = "MOTION_SPHERE_INERTIA";

__declspec(align(4)) const char sym_82140C30[15] = "MOTION_DYNAMIC";

__declspec(align(2)) const char sym_82140C40[15] = "MOTION_INVALID";

__declspec(align(2)) const unsigned int lbl_82140C50[18] = {
    0x00000000u, (unsigned int)sym_82140C40,
    0x00000001u, (unsigned int)sym_82140C30,
    0x00000002u, (unsigned int)sym_82140C18,
    0x00000003u, (unsigned int)sym_82140C04,
    0x00000004u, (unsigned int)sym_82140BF0,
    0x00000005u, (unsigned int)sym_82140BE0,
    0x00000006u, (unsigned int)sym_82140BC8,
    0x00000007u, (unsigned int)ext_82140BB4,
    0x00000008u, (unsigned int)ext_82140BA4,
};

const unsigned int lbl_82140C98[5] = {
    (unsigned int)ext_82140B98, (unsigned int)lbl_82140C50,
    0x00000009u, 0x00000000u,
    0x00000000u,
};

const void *const lbl_82140CAC[1] = {
    (const void *)ext_8213AD78,
};

const void *const lbl_82140CB0[3] = {
    (const void *)ext_8213AD64, (const void *)lbl_82140CAC,
    (const void *)lbl_8323ADD8,
};

const unsigned int lbl_82140CBC[2] = {
    (unsigned int)lbl_82140CB0, 0x00000001u,
};

const char sym_82140CC4[14] = "gravityFactor";
