typedef struct Obj_8225D930 {
    unsigned char pad0[0xd8];
    unsigned char flag;          /* 0xd8 */
    unsigned char pad1[0x11c - 0xd9];
    int f11c;                    /* 0x11c */
} Obj_8225D930;

extern void fn_8225C168(void *list, Obj_8225D930 **item);
extern unsigned char fn_828EA610(Obj_8225D930 *obj);
extern void fn_82521A10(void *mgr, Obj_8225D930 *obj, int arg);
extern void *lbl_832767C8;

void fn_8225D930(void *self, Obj_8225D930 *obj)
{
    Obj_8225D930 *o;
    int b;

    fn_8225C168((char *)self + 0x10, &obj);
    o = obj;
    b = (o->flag == 0 && fn_828EA610(o) == 0);
    if ((o->f11c == 0) & b) {
        fn_82521A10(lbl_832767C8, o, 1);
    }
}
