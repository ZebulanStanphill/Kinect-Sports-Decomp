extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82E03698(void);
extern char ext_820D2AC0[];
extern char ext_821DB98C[];
extern char lbl_8323F77C[];

const char sym_82148E60[22] = "hkxNodeAnnotationData";

__declspec(align(4)) const char sym_82148E78[8] = "hkxNode";

const char sym_82148E80[14] = "selectedNodes";

__declspec(align(4)) const unsigned int lbl_82148E90[13] = {
    (unsigned int)sym_82148E80, (unsigned int)lbl_8323F77C,
    0x00000000u, 0x16140000u,
    0x00000014u, 0x00000000u,
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000020u, 0x00000000u,
    (unsigned int)ext_821DB98C,
};

const void *const sym_82148EC4[3] = {
    (const void *)fn_82E03698, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};
