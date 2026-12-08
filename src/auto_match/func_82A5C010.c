extern int fn_82A5BF30(int, int, int, int, int, int, int *);
extern void fn_82A772B0(int, int);
extern int fn_82A78868(int, int, int, int, int, int, int *);

int fn_82A5C010(int param_1, int param_2, int *param_3, int param_4, int param_5,
                int param_6, int param_7, int param_8, int param_9, int param_10,
                int param_11, int param_12, int param_13)
{
    int r;
    int a = 0;
    int b = 0;

    r = fn_82A78868(param_4, param_5, param_6, param_7, param_8, param_9, &a);
    if (r >= 0) {
        r = fn_82A5BF30(param_1, param_12, param_2, a, param_10, param_13, &b);
        if (r >= 0) {
            fn_82A772B0(a, param_11);
            *param_3 = b;
        }
    }
    return r;
}
