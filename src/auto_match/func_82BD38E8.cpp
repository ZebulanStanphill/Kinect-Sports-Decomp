/* Calls the module export with ordinal 0x31A, resolving and caching its address on first use
   (fn_82BD3818 looks it up); returns E_FAIL when it cannot be found. */
typedef long (*Proc_82BD38E8)(void *first, void *second);
extern "C" Proc_82BD38E8 lbl_83223ED8;
extern "C" void fn_82BD3818(unsigned int ordinal, Proc_82BD38E8 *proc);

extern "C" long fn_82BD38E8(void *first, void *second)
{
    if (lbl_83223ED8 == 0)
        fn_82BD3818(0x31a, &lbl_83223ED8);
    if (lbl_83223ED8 != 0)
        return lbl_83223ED8(first, second);
    return 0x80004005;
}
