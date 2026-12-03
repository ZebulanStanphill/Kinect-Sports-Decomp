typedef struct Owner_8273AD28 {
    int unk0;
    int out;    /* 0x4 */
    char *item; /* 0x8: points 0x10 bytes into the object */
} Owner_8273AD28;

extern void fn_82681898(int out, double value);
extern unsigned char fn_82695468(Owner_8273AD28 *self, int id);
extern void fn_826954C0(Owner_8273AD28 *self, const char *name, int a, int b);

void fn_8273AD28(Owner_8273AD28 *self)
{
    char *obj;

    if (fn_82695468(self, 0x23) == 0) {
        fn_826954C0(self, "Date", 0, 0);
    } else {
        obj = self->item ? self->item - 0x10 : 0;
        fn_82681898(self->out, (double)*(int *)(obj + 0x3c));
    }
}
