extern void ext_8253C5E8(void);
extern void ext_825A3220(void);
extern void ext_82D3B298(void);
extern void fn_82CE3DC0(void);
extern void fn_82CE3DC8(void);

const void *const sym_8212FC60[1] = {
    (const void *)ext_8253C5E8,
};

__declspec(align(8)) const void *const sym_8212FC68[3] = {
    (const void *)ext_825A3220, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

__declspec(align(8)) const void *const sym_8212FC78[3] = {
    (const void *)ext_82D3B298, (const void *)fn_82CE3DC0,
    (const void *)fn_82CE3DC8,
};

const char sym_8212FC84[13] = "hkBaseObject";

__declspec(align(4)) const char sym_8212FC94[23] = "hkReferencedObjectLock";
