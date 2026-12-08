typedef struct Obj_82A822A8 {
    int pad[5];
    unsigned int f14;
} Obj_82A822A8;

extern Obj_82A822A8 *fn_82A84B10(void);
extern unsigned char fn_82A84B80(Obj_82A822A8 *obj, unsigned int size, unsigned int ptr, int a, int b);
extern void fn_82A2A370(int hr);
extern unsigned char lbl_8322344C;

int fn_82A822A8(int param_1, int param_2, unsigned int param_3, unsigned int param_4)
{
    int hr;

    if (lbl_8322344C != 0 && fn_82A84B10()->f14 > 0) {
        if (param_4 != 0 && param_3 >= 0x2000) {
            if (fn_82A84B80(fn_82A84B10(), param_3, param_4, param_1, param_2) != 0) {
                return 0;
            }
            hr = 0x80004005;
        } else {
            hr = 0x80070057;
        }
    } else {
        hr = 0x8000FFFF;
    }
    fn_82A2A370(hr);
    return 0x65b;
}
