typedef unsigned char (*F38)(int *, int);
extern unsigned char fn_8288B760(unsigned int);
extern void fn_82381BC0(unsigned int **);
int fn_823B6A78(int *param_1)
{
    unsigned int *end;
    unsigned int *it;
    unsigned int *cur;
    int *obj;
    int *sub;
    int r = 1;
    if (param_1[3] == 0 || fn_8288B760(param_1[3] - 0x68) == 0) {
        r = 0;
    } else {
        end = *(unsigned int **)(*param_1 + 0x200);
        it = (unsigned int *)*end;
        while ((cur = it) != end) {
            obj = (unsigned)param_1[3] != 0 ? (int *)(param_1[3] - 0x68) : 0;
            sub = (int *)(*(int (**)(int *))(*obj + 8))(obj) + 0x144 / 4;
            if ((*(F38 *)(*sub + 0x38))(sub, cur[4]) == 0) { r = 0; break; }
            fn_82381BC0(&it);
            end = *(unsigned int **)(*param_1 + 0x200);
        }
    }
    return r;
}
