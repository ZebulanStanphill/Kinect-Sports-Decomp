extern void _purecall(void);
extern void fn_82308F70(void);
extern void fn_82309008(void);
extern void fn_823090B0(void);
extern void fn_82309148(void);
extern void fn_82309468(void);
extern void fn_8230ADD8(void);
extern void fn_82341490(void);
extern void fn_8236D758(void);
extern void fn_82BA02A8(void);

const char sym_821AF300[10] = "ballcatch";

__declspec(align(4)) const char sym_821AF30C[11] = "keepersave";

__declspec(align(2)) const void *const lbl_821AF318[6] = {
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)fn_8236D758, (const void *)_purecall,
};

const void *const lbl_821AF330[9] = {
    (const void *)fn_82308F70, (const void *)fn_82309148,
    (const void *)fn_82BA02A8, (const void *)fn_82309468,
    (const void *)fn_82341490, (const void *)fn_82BA02A8,
    (const void *)fn_82309008, (const void *)fn_823090B0,
    (const void *)fn_8230ADD8,
};
