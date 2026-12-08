extern void _purecall(void);
extern void ext_82CFB890(void);
extern void ext_82CFB900(void);
extern void ext_82CFBA20(void);
extern void ext_82D3B298(void);
extern void fn_82BA02A8(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);
extern void fn_82CFED20(void);
extern void fn_82CFED28(void);
extern void fn_82CFED30(void);
extern void fn_82D7EA10(void);

const void *const sym_82133BB8[9] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)ext_82CFB900,
    (const void *)ext_82CFB890, (const void *)fn_82BA02A8,
    (const void *)fn_82CFED30, (const void *)fn_82CFED20,
    (const void *)fn_82CFED28,
};

__declspec(align(8)) const void *const sym_82133BE0[11] = {
    (const void *)ext_82CFBA20, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)fn_82D7EA10,
    (const void *)_purecall,
};
