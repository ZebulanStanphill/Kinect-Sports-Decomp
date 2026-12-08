typedef struct Pair_8258AE00 {
    unsigned int first;
    unsigned int second;
} Pair_8258AE00;

extern unsigned int lbl_83265A24;
extern void fn_825200F0(void *state);
extern void fn_8256DE08(Pair_8258AE00 *pair, int flag);
extern int fn_8256BF18(void);
extern void fn_8256C100(int handle, void *state, unsigned int value, int a, int b, unsigned int *out,
                      Pair_8258AE00 *pair, int c);

unsigned int *fn_8258AE00(unsigned int *out)
{
    unsigned char state[24];
    Pair_8258AE00 pair;
    unsigned int value;

    out[0] = 0;
    out[1] = 0;
    fn_825200F0(state);
    pair.first = 0;
    pair.second = 0;
    fn_8256DE08(&pair, 0);
    value = lbl_83265A24;
    fn_8256C100(fn_8256BF18(), state, value, 0, 0, out, &pair, 1);
    return out;
}
