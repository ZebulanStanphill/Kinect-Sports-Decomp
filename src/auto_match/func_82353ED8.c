extern int lbl_83276728[];
extern char lbl_82196344[];
extern char lbl_821A8C90[];
extern int fn_82528BF8(int, const char *, void *, int, int, int);
extern void *fn_8265C9E0(int);
extern void fn_8229DCA8(void *, void *, void *, void *, void *, void (*)(void), void *, int, int);
extern void fn_8229E410(void *);
extern void fn_82354128(void);

static __forceinline void *createDialog(void **owner, char *caption, char *text, char *retry, char *quit)
{
    int *mem = (int *)fn_8265C9E0(0x434);
    if (mem != 0) {
        mem[0x41c / 4] = (int)lbl_821A8C90;
        fn_8229DCA8(mem, caption, text, retry, quit, fn_82354128, owner, 1, 0);
        return mem;
    }
    return 0;
}

void fn_82353ED8(void **param_1)
{
    char bufA[0x200];
    char bufD[0x808];
    char bufB[0x40];
    char bufC[0x40];
    int *mem;

    fn_82528BF8(lbl_83276728[2], "liveConnectError", bufA, 0x100, 0, 1);
    fn_82528BF8(lbl_83276728[2], "liverematchprompt", bufD, 0x400, 0, 1);
    fn_82528BF8(lbl_83276728[2], lbl_82196344, bufB, 0x20, 0, 1);
    fn_82528BF8(lbl_83276728[2], "liveQuit", bufC, 0x20, 0, 1);
    if (*param_1 == 0) {
        mem = createDialog(param_1, bufA, bufD, bufB, bufC);
        *param_1 = mem;
        fn_8229E410(mem);
    }
}
