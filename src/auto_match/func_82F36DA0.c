extern void fn_82F36B38(void *);
extern void fn_82F35AE8(void *);
extern void fn_82F37588(void *, int);
extern void fn_82F359C8(void *);
extern char lbl_8215FE18[], lbl_8215FE94[], first_vtable[], second_vtable[];

void fn_82F36DA0(unsigned int *self)
{
    unsigned int *sub = self + 1;
    *self = (unsigned int)lbl_8215FE18;
    *sub = (unsigned int)lbl_8215FE94;
    fn_82F36B38(self);
    fn_82F35AE8(sub);
    self[0x32] = (unsigned int)first_vtable;
    if (self[0x33] == 0) {
        fn_82F37588(self + 0x32, 0);
    }
    self[0x17] = (unsigned int)second_vtable;
    if (self[0x18] == 0) {
        fn_82F37588(self + 0x17, 0);
    }
    fn_82F359C8(self);
}
