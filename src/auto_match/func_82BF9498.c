extern unsigned short lbl_8322BCF8[];
extern void fn_82BF9170(unsigned short value);
extern void *fn_82BF91D8(unsigned int index);
extern void fn_82BF92A8(void *entry, int flag);

void fn_82BF9498(unsigned int index)
{
    fn_82BF9170(lbl_8322BCF8[0x1800 + index]);
    fn_82BF92A8(fn_82BF91D8(index), 1);
}
