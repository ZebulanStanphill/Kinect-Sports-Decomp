extern void _purecall(void);
extern void ext_82D3B298(void);
extern void ext_82D80878(void);
extern void ext_82D89778(void);
extern void ext_82D89858(void);
extern void ext_82DAA290(void);
extern void fn_8236D498(void);
extern void fn_82BA02A8(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82D7E470(void);
extern void fn_82D807C8(void);
extern void fn_82D89770(void);
extern void fn_82DA5F98(void);
extern void fn_82DA6050(void);
extern void fn_82DA6108(void);
extern void fn_82DA61E0(void);
extern void fn_83087EE0(void);
extern void fn_83089480(void);
extern char ext_82001284[];
extern char ext_820D2AC0[];
extern char ext_821318EC[];
extern char ext_8213AD64[];
extern char ext_8213AD78[];
extern char ext_8213C71C[];
extern char ext_8213C810[];
extern char ext_8213D248[];
extern char ext_8213D57C[];
extern char ext_82140644[];
extern char ext_82140B98[];
extern char ext_82140BA4[];
extern char ext_82140BB4[];
extern char ext_821D864C[];
extern char ext_821D86DC[];
extern char ext_821D8724[];
extern char ext_821D876C[];
extern char ext_821D87B8[];
extern char ext_821D8828[];
extern char ext_821D883C[];
extern char ext_821D8890[];
extern char ext_821D88A4[];
extern char ext_821D88F8[];
extern char ext_821D8944[];
extern char lbl_83184290[];
extern char lbl_8323AD18[];
extern char lbl_8323ADD8[];
extern char lbl_8323B078[];
extern char lbl_8323B0A8[];
extern char lbl_8323C2E4[];
extern char lbl_8323CF30[];
extern char lbl_8323D930[];

const char sym_82140BC8[24] = "MOTION_THIN_BOX_INERTIA";

const unsigned char sym_82140BE0[16] = {
    0x4D, 0x4F, 0x54, 0x49, 0x4F, 0x4E, 0x5F, 0x46, 0x49, 0x58, 0x45, 0x44,
    0x00, 0x00, 0x00, 0x00,
};

const unsigned char sym_82140BF0[20] = {
    0x4D, 0x4F, 0x54, 0x49, 0x4F, 0x4E, 0x5F, 0x4B, 0x45, 0x59, 0x46, 0x52,
    0x41, 0x4D, 0x45, 0x44, 0x00, 0x00, 0x00, 0x00,
};

const unsigned char sym_82140C04[20] = {
    0x4D, 0x4F, 0x54, 0x49, 0x4F, 0x4E, 0x5F, 0x42, 0x4F, 0x58, 0x5F, 0x49,
    0x4E, 0x45, 0x52, 0x54, 0x49, 0x41, 0x00, 0x00,
};

const unsigned char sym_82140C18[24] = {
    0x4D, 0x4F, 0x54, 0x49, 0x4F, 0x4E, 0x5F, 0x53, 0x50, 0x48, 0x45, 0x52,
    0x45, 0x5F, 0x49, 0x4E, 0x45, 0x52, 0x54, 0x49, 0x41, 0x00, 0x00, 0x00,
};

const unsigned char sym_82140C30[16] = {
    0x4D, 0x4F, 0x54, 0x49, 0x4F, 0x4E, 0x5F, 0x44, 0x59, 0x4E, 0x41, 0x4D,
    0x49, 0x43, 0x00, 0x00,
};

const unsigned char sym_82140C40[16] = {
    0x4D, 0x4F, 0x54, 0x49, 0x4F, 0x4E, 0x5F, 0x49, 0x4E, 0x56, 0x41, 0x4C,
    0x49, 0x44, 0x00, 0x00,
};

const unsigned int lbl_82140C50[18] = {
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

__declspec(align(4)) const unsigned char sym_82140CD4[24] = {
    0x73, 0x61, 0x76, 0x65, 0x64, 0x51, 0x75, 0x61, 0x6C, 0x69, 0x74, 0x79,
    0x54, 0x79, 0x70, 0x65, 0x49, 0x6E, 0x64, 0x65, 0x78, 0x00, 0x00, 0x00,
};

const char sym_82140CEC[12] = "savedMotion";

const unsigned char sym_82140CF8[28] = {
    0x64, 0x65, 0x61, 0x63, 0x74, 0x69, 0x76, 0x61, 0x74, 0x69, 0x6F, 0x6E,
    0x52, 0x65, 0x66, 0x4F, 0x72, 0x69, 0x65, 0x6E, 0x74, 0x61, 0x74, 0x69,
    0x6F, 0x6E, 0x00, 0x00,
};

const char sym_82140D14[24] = "deactivationRefPosition";

const char sym_82140D2C[16] = "angularVelocity";

const char sym_82140D3C[15] = "linearVelocity";

__declspec(align(2)) const unsigned char sym_82140D4C[20] = {
    0x69, 0x6E, 0x65, 0x72, 0x74, 0x69, 0x61, 0x41, 0x6E, 0x64, 0x4D, 0x61,
    0x73, 0x73, 0x49, 0x6E, 0x76, 0x00, 0x00, 0x00,
};

const char sym_82140D60[12] = "motionState";

const char sym_82140D6C[30] = "deactivationNumInactiveFrames";

__declspec(align(4)) const unsigned char sym_82140D8C[20] = {
    0x68, 0x6B, 0x70, 0x50, 0x61, 0x72, 0x61, 0x6D, 0x65, 0x74, 0x72, 0x69,
    0x63, 0x43, 0x75, 0x72, 0x76, 0x65, 0x00, 0x00,
};

const unsigned char sym_82140DA0[20] = {
    0x6F, 0x76, 0x65, 0x72, 0x6C, 0x61, 0x70, 0x4C, 0x69, 0x73, 0x74, 0x65,
    0x6E, 0x65, 0x72, 0x73, 0x00, 0x00, 0x00, 0x00,
};

const unsigned int lbl_82140DB4[12] = {
    (unsigned int)sym_82140DA0, 0x00000000u,
    0x00000000u, 0x16140000u,
    0x0400008Cu, 0x00000000u,
    (unsigned int)ext_8213D248, 0x00000000u,
    0x00000000u, 0x16140000u,
    0x04000098u, 0x00000000u,
};

const char sym_82140DE4[11] = "hkpPhantom";

__declspec(align(2)) const unsigned int lbl_82140DF0[6] = {
    (unsigned int)sym_82140D60, (unsigned int)lbl_8323B078,
    0x00000000u, 0x19000000u,
    0x000000B0u, 0x00000000u,
};

const char sym_82140E08[16] = "hkpShapePhantom";

const void *const lbl_82140E18[3] = {
    (const void *)ext_82140644, (const void *)lbl_83184290,
    (const void *)lbl_8323AD18,
};

const unsigned int lbl_82140E24[2] = {
    (unsigned int)lbl_82140E18, 0x00000001u,
};

const unsigned int lbl_82140E2C[6] = {
    (unsigned int)ext_82001284, (unsigned int)lbl_8323CF30,
    0x00000000u, 0x14190000u,
    0x00000018u, (unsigned int)lbl_82140E24,
};

const unsigned char sym_82140E44[16] = {
    0x68, 0x6B, 0x70, 0x55, 0x6E, 0x61, 0x72, 0x79, 0x41, 0x63, 0x74, 0x69,
    0x6F, 0x6E, 0x00, 0x00,
};

const unsigned char sym_82140E54[12] = {
    0x74, 0x72, 0x65, 0x65, 0x44, 0x61, 0x74, 0x61, 0x00, 0x00, 0x00, 0x00,
};

const unsigned char sym_82140E60[8] = {
    0x61, 0x69, 0x44, 0x61, 0x74, 0x61, 0x00, 0x00,
};

const unsigned char sym_82140E68[12] = {
    0x70, 0x72, 0x6F, 0x70, 0x65, 0x72, 0x74, 0x69, 0x65, 0x73, 0x00, 0x00,
};

const unsigned char sym_82140E74[16] = {
    0x42, 0x72, 0x6F, 0x61, 0x64, 0x50, 0x68, 0x61, 0x73, 0x65, 0x54, 0x79,
    0x70, 0x65, 0x00, 0x00,
};

const unsigned char sym_82140E84[12] = {
    0x4D, 0x74, 0x43, 0x68, 0x65, 0x63, 0x6B, 0x73, 0x00, 0x00, 0x00, 0x00,
};

const unsigned char sym_82140E90[20] = {
    0x42, 0x52, 0x4F, 0x41, 0x44, 0x5F, 0x50, 0x48, 0x41, 0x53, 0x45, 0x5F,
    0x4D, 0x41, 0x58, 0x5F, 0x49, 0x44, 0x00, 0x00,
};

const char sym_82140EA4[19] = "BROAD_PHASE_BORDER";

__declspec(align(2)) const char sym_82140EB8[20] = "BROAD_PHASE_PHANTOM";

const unsigned char sym_82140ECC[20] = {
    0x42, 0x52, 0x4F, 0x41, 0x44, 0x5F, 0x50, 0x48, 0x41, 0x53, 0x45, 0x5F,
    0x45, 0x4E, 0x54, 0x49, 0x54, 0x59, 0x00, 0x00,
};

const char sym_82140EE0[20] = "BROAD_PHASE_INVALID";

const unsigned char sym_82140EF4[32] = {
    0x4D, 0x55, 0x4C, 0x54, 0x49, 0x5F, 0x54, 0x48, 0x52, 0x45, 0x41, 0x44,
    0x49, 0x4E, 0x47, 0x5F, 0x43, 0x48, 0x45, 0x43, 0x4B, 0x53, 0x5F, 0x49,
    0x47, 0x4E, 0x4F, 0x52, 0x45, 0x00, 0x00, 0x00,
};

const unsigned char sym_82140F14[32] = {
    0x4D, 0x55, 0x4C, 0x54, 0x49, 0x5F, 0x54, 0x48, 0x52, 0x45, 0x41, 0x44,
    0x49, 0x4E, 0x47, 0x5F, 0x43, 0x48, 0x45, 0x43, 0x4B, 0x53, 0x5F, 0x45,
    0x4E, 0x41, 0x42, 0x4C, 0x45, 0x00, 0x00, 0x00,
};

const unsigned char sym_82140F34[8] = {
    0x52, 0x65, 0x73, 0x75, 0x6C, 0x74, 0x00, 0x00,
};

const unsigned char sym_82140F3C[8] = {
    0x44, 0x4F, 0x4E, 0x45, 0x00, 0x00, 0x00, 0x00,
};

const unsigned char sym_82140F44[12] = {
    0x50, 0x4F, 0x53, 0x54, 0x50, 0x4F, 0x4E, 0x45, 0x44, 0x00, 0x00, 0x00,
};

const unsigned int lbl_82140F50[4] = {
    0x00000000u, (unsigned int)sym_82140F44,
    0x00000001u, (unsigned int)sym_82140F3C,
};

const unsigned int lbl_82140F60[5] = {
    (unsigned int)sym_82140F34, (unsigned int)lbl_82140F50,
    0x00000002u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_82140F74[4] = {
    0x00000000u, (unsigned int)sym_82140F14,
    0x00000001u, (unsigned int)sym_82140EF4,
};

const unsigned int lbl_82140F84[10] = {
    0x00000000u, (unsigned int)sym_82140EE0,
    0x00000001u, (unsigned int)sym_82140ECC,
    0x00000002u, (unsigned int)sym_82140EB8,
    0x00000003u, (unsigned int)sym_82140EA4,
    0x00000004u, (unsigned int)sym_82140E90,
};

const unsigned int lbl_82140FAC[5] = {
    (unsigned int)sym_82140E84, (unsigned int)lbl_82140F74,
    0x00000002u, 0x00000000u,
    0x00000000u,
};

const unsigned int lbl_82140FC0[6] = {
    (unsigned int)sym_82140E74, (unsigned int)lbl_82140F84,
    0x00000005u, 0x00000000u,
    0x00000000u, 0x00000000u,
};

const unsigned int lbl_82140FD8[48] = {
    (unsigned int)ext_8213C810, 0x00000000u,
    0x00000000u, 0x14000000u,
    0x04000008u, 0x00000000u,
    (unsigned int)ext_821318EC, 0x00000000u,
    0x00000000u, 0x1E000000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_8213C71C, (unsigned int)lbl_8323C2E4,
    0x00000000u, 0x19000000u,
    0x00000010u, 0x00000000u,
    (unsigned int)ext_8213D57C, (unsigned int)lbl_8323B0A8,
    0x00000000u, 0x19000000u,
    0x0000006Cu, 0x00000000u,
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000074u, 0x00000000u,
    (unsigned int)sym_82140E68, (unsigned int)lbl_8323D930,
    0x00000000u, 0x16190000u,
    0x00000078u, 0x00000000u,
    (unsigned int)sym_82140E60, 0x00000000u,
    0x00000000u, 0x14000000u,
    0x04000084u, 0x00000000u,
    (unsigned int)sym_82140E54, 0x00000000u,
    0x00000000u, 0x14000000u,
    0x04000088u, 0x00000000u,
};

const unsigned int sym_82141098[5] = {
    0x686B7057u, 0x6F726C64u,
    0x4F626A65u, 0x63740000u,
    (unsigned int)ext_821D864C,
};

const void *const sym_821410AC[10] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)fn_82D7E470,
    (const void *)fn_82D7E470, (const void *)fn_82BA02A8,
    (const void *)fn_82BA02A8, (const void *)fn_82D7E470,
    (const void *)fn_82BA02A8, (const void *)fn_82BA02A8,
};

const unsigned int sym_821410D4[7] = {
    0x686B7043u, 0x6F6E7461u,
    0x63744D67u, 0x72466163u,
    0x746F7279u, 0x00000000u,
    (unsigned int)ext_821D86DC,
};

const void *const sym_821410F0[4] = {
    (const void *)ext_82DAA290, (const void *)_purecall,
    (const void *)_purecall, (const void *)ext_821D8724,
};

const void *const sym_82141100[3] = {
    (const void *)ext_82D80878, (const void *)_purecall,
    (const void *)ext_821D876C,
};

const void *const sym_8214110C[3] = {
    (const void *)ext_82D80878, (const void *)fn_83087EE0,
    (const void *)ext_821D8828,
};

const void *const sym_82141118[4] = {
    (const void *)fn_82D89770, (const void *)fn_82DA5F98,
    (const void *)fn_82DA6050, (const void *)ext_821D87B8,
};

const void *const sym_82141128[4] = {
    (const void *)ext_82D89858, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)ext_821D8890,
};

const void *const sym_82141138[4] = {
    (const void *)fn_82D89770, (const void *)fn_82DA6108,
    (const void *)fn_82DA61E0, (const void *)ext_821D883C,
};

const void *const sym_82141148[4] = {
    (const void *)ext_82D89858, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)ext_821D88A4,
};

const void *const sym_82141158[5] = {
    (const void *)ext_82D89778, (const void *)fn_82CE3DC0,
    (const void *)fn_82D807C8, (const void *)fn_8236D498,
    (const void *)ext_821D88F8,
};

const void *const sym_8214116C[3] = {
    (const void *)ext_82D80878, (const void *)fn_83089480,
    (const void *)ext_821D8944,
};
