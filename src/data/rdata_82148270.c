extern void ext_82E022A0(void);
extern void ext_82E02408(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_821DB51C[];
extern char lbl_8323FB0C[];

const void *const sym_82148270[3] = {
    (const void *)ext_82E022A0, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_8214827C[18] = "hkxAnimatedVector";

__declspec(align(4)) const char sym_82148290[16] = "attributeGroups";

const unsigned int lbl_821482A0[7] = {
    (unsigned int)sym_82148290, (unsigned int)lbl_8323FB0C,
    0x00000000u, 0x16190000u,
    0x00000008u, 0x00000000u,
    (unsigned int)ext_821DB51C,
};

const void *const sym_821482BC[3] = {
    (const void *)ext_82E02408, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};
