extern void fn_829F5398(void *p);
extern void fn_82A0D610(void *p, int index, int flags, float value);

void fn_829F5D58(char *self)
{
    int i = 0;
    *(int *)(self + 0x4) = 0;
    *(int *)(self + 0x10678) = 0;
    *(int *)(self + 0x10694) = 0;
    fn_829F5398(self + 0x10);
    do {
        fn_82A0D610(self + 0xb0, i, 0, 1.0f);
        i++;
    } while (i < 3);
}
