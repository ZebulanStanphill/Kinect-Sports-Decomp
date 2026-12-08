struct Entry_8259A230 {
    int state;
    unsigned int key;
    int value;
};

struct Table_8259A230 {
    char lock[0x10];
    struct Entry_8259A230 e[32];
};

extern unsigned char lbl_8327F87E;
extern struct Table_8259A230 lbl_8326F5A8;

extern void fn_8259A168(void);
extern void fn_8259C5D8(void *lock, int a, unsigned int b);
extern void fn_8259C738(void *lock);
extern unsigned int fn_82A1BB18(void);
extern void fn_82A1E5B8(void);

int fn_8259A230(unsigned int id)
{
    unsigned int i;
    int state;
    int result;

    if (lbl_8327F87E == 0) {
        fn_8259A168();
    }
    for (i = 0; i < 32; i++) {
        if (lbl_8326F5A8.e[i].key == id) {
            return lbl_8326F5A8.e[i].value;
        }
    }
    state = -1;
    if (id == fn_82A1BB18()) {
        fn_82A1E5B8();
        state = -2;
    }
    fn_8259C5D8(&lbl_8326F5A8, 0, fn_82A1BB18() + 1);
    result = 0x1f;
    for (i = 6; i < 31; i++) {
        if (lbl_8326F5A8.e[i].key == 0xffffffff) {
            lbl_8326F5A8.e[i].state = state;
            lbl_8326F5A8.e[i].key = id;
            result = lbl_8326F5A8.e[i].value;
            break;
        }
    }
    fn_82A1BB18();
    fn_8259C738(&lbl_8326F5A8);
    return result;
}
