/* Calls the module export with ordinal 0x48C, resolving and caching its address on first use
   (fn_82BD3818 looks it up); returns E_FAIL when it cannot be found. */
typedef long (*Proc_82BD61F8)(void *first, void *second);
extern "C" Proc_82BD61F8 lbl_83223F44;
extern "C" void fn_82BD3818(unsigned int ordinal, Proc_82BD61F8 *proc);

extern "C" long fn_82BD61F8(void *first, void *second)
{
    if (lbl_83223F44 == 0)
        fn_82BD3818(0x48c, &lbl_83223F44);
    if (lbl_83223F44 != 0)
        return lbl_83223F44(first, second);
    return 0x80004005;
}
