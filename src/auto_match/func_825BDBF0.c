typedef struct SP_825BDBF0 {
    int first;
    unsigned int second;
} SP_825BDBF0;

typedef struct It_825BDBF0 {
    unsigned int first;
    unsigned int second;
} It_825BDBF0;

typedef struct Obj_825BDBF0 {
    char pad0[4];
    int ptr4;
    int rep8;
    char padc[0x5c - 0xc];
    int map[1];
    unsigned int end;
    char pad64[0x1d8 - 0x64];
    void *sub;
} Obj_825BDBF0;

extern void *fn_82A1E650(void *a, int b);
extern void fn_82517A50(SP_825BDBF0 *dst, SP_825BDBF0 *src);
extern int fn_827D98C0(int p);
extern void fn_8259BB38(It_825BDBF0 *it, void *map, int key);
extern void fn_82517978(It_825BDBF0 *self, int ptr, int rep, int doThrow);
extern void fn_823F2E20(SP_825BDBF0 *dst, It_825BDBF0 *src);
extern void fn_822315A0(unsigned int rep);
extern int lbl_83281104;

void fn_825BDBF0(Obj_825BDBF0 *self, int key, int value, SP_825BDBF0 *in, int *out, SP_825BDBF0 *result)
{
    if (fn_82A1E650(self->sub, 0) == 0) {
        fn_82517A50(result, in);
        *out = value;
        if (in->first == 0 || fn_827D98C0(in->first) != lbl_83281104) {
            It_825BDBF0 it;
            fn_8259BB38(&it, &self->map, key);
            if (it.first != self->end) {
                int v = *(int *)(it.first + 0xc);
                it.first = 0;
                it.second = 0;
                *out = v;
                fn_82517978(&it, self->ptr4, self->rep8, 1);
                fn_823F2E20(result, &it);
                if (it.second != 0) {
                    fn_822315A0(it.second);
                }
                if (in->second != 0) {
                    fn_822315A0(in->second);
                }
                return;
            } else {
                *out = value;
                fn_82517A50(result, in);
                if (in->second != 0) {
                    fn_822315A0(in->second);
                }
                return;
            }
        }
        if (in->second != 0) {
            fn_822315A0(in->second);
        }
        return;
    }
    if (in->second != 0) {
        fn_822315A0(in->second);
    }
}
