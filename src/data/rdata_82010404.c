extern void _purecall(void);
extern void fn_8271E4B0(void);
extern void fn_82720A40(void);
extern void fn_82720B70(void);
extern void fn_82720C28(void);
extern void fn_82722298(void);
extern void fn_82724538(void);
extern char ext_8200FE68[];
extern char ext_8200FE78[];

const char sym_82010404[5] = "hide";

__declspec(align(4)) const char sym_8201040C[5] = "show";

__declspec(align(4)) const void *const lbl_82010414[10] = {
    (const void *)ext_8200FE78, (const void *)fn_8271E4B0,
    (const void *)ext_8200FE68, (const void *)fn_8271E4B0,
    (const void *)sym_8201040C, (const void *)fn_8271E4B0,
    (const void *)sym_82010404, (const void *)fn_8271E4B0,
    0, 0,
};

const void *const lbl_8201043C[6] = {
    (const void *)sym_8201040C, (const void *)fn_82720B70,
    (const void *)sym_82010404, (const void *)fn_82720C28,
    0, 0,
};

const void *const lbl_82010454[6] = {
    (const void *)fn_82720A40, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
    (const void *)_purecall, (const void *)_purecall,
};

const void *const lbl_8201046C[3] = {
    (const void *)fn_82724538, (const void *)fn_82722298,
    0,
};
