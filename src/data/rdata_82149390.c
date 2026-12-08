extern void ext_82E03FC8(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern char ext_820D2AC0[];
extern char ext_82149304[];
extern char ext_821DBB70[];
extern char lbl_82012158[];

const char sym_82149390[9] = "fileType";

__declspec(align(8)) const unsigned int lbl_821493A0[25] = {
    (unsigned int)sym_82149390, 0x00000000u,
    0x00000000u, 0x02000004u,
    0x00000008u, 0x00000000u,
    (unsigned int)lbl_82012158, 0x00000000u,
    0x00000000u, 0x16040000u,
    0x0000000Cu, 0x00000000u,
    (unsigned int)ext_820D2AC0, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x00000018u, 0x00000000u,
    (unsigned int)ext_82149304, 0x00000000u,
    0x00000000u, 0x21000000u,
    0x0000001Cu, 0x00000000u,
    (unsigned int)ext_821DBB70,
};

const void *const sym_82149404[3] = {
    (const void *)ext_82E03FC8, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};
