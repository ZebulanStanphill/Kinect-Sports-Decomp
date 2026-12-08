typedef struct Obj_82508608 {
    char pad0[0xd8];
    unsigned char flag_d8;
    char pad1[0x120 - 0xd9];
    int id_120;
} Obj_82508608;

typedef struct Key_82508608 {
    unsigned int w[8];
} Key_82508608;

extern void fn_825200F0(Key_82508608 *out, unsigned int *src);
extern unsigned char fn_827D6968(int mgr, Key_82508608 *key, int id);
extern int lbl_83265A24;
extern unsigned int lbl_83283E3C[];

static __forceinline unsigned char check_82508608(Obj_82508608 *o, Key_82508608 *key)
{
    return o->flag_d8 == 0 && o->id_120 != -1 &&
           fn_827D6968(lbl_83265A24, key, o->id_120) != 0;
}

unsigned char fn_82508608(void *self, Obj_82508608 *o)
{
    unsigned int t;
    Key_82508608 a;
    Key_82508608 b;
    unsigned char r;

    t = lbl_83283E3C[0];
    fn_825200F0(&a, &t);
    r = check_82508608(o, &a);
    if (r == 0) {
        t = lbl_83283E3C[1];
        fn_825200F0(&b, &t);
        r = check_82508608(o, &b);
    }
    return r;
}
