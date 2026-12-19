extern int lbl_832129F8;
extern void fn_828883E0(void);

void fn_82880108(int a, int b)
{
    /* The image addresses the separate word at 0x832129F4 relative to the second word. */
    int *first = (int *)((unsigned int)&lbl_832129F8 - sizeof(int));
    lbl_832129F8 = b;
    *first = a;
    fn_828883E0();
}
