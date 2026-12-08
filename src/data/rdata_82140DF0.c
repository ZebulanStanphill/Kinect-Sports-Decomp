extern char ext_82001284[];
extern char ext_82140644[];
extern char ext_82140D60[];
extern char lbl_83184290[];
extern char lbl_8323AD18[];
extern char lbl_8323B078[];
extern char lbl_8323CF30[];

const unsigned int lbl_82140DF0[6] = {
    (unsigned int)ext_82140D60, (unsigned int)lbl_8323B078,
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

const char sym_82140E44[15] = "hkpUnaryAction";

__declspec(align(2)) const char sym_82140E54[9] = "treeData";

__declspec(align(4)) const char sym_82140E60[7] = "aiData";

__declspec(align(2)) const char sym_82140E68[11] = "properties";

__declspec(align(2)) const char sym_82140E74[15] = "BroadPhaseType";

__declspec(align(2)) const char sym_82140E84[9] = "MtChecks";

__declspec(align(4)) const char sym_82140E90[19] = "BROAD_PHASE_MAX_ID";

__declspec(align(2)) const char sym_82140EA4[19] = "BROAD_PHASE_BORDER";
