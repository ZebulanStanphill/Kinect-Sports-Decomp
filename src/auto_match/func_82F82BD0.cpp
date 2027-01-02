struct FileInfo {
    int handle;
    unsigned char flags;
    char pad[0x48 - 5];
};

extern "C" {
extern FileInfo *lbl_8329F620[];
extern unsigned lbl_8329F60C;
unsigned long *fn_82F68278(void);
int *_errno(void);
void _invalid_parameter_noinfo(void);
void fn_82F85E30(int);
void fn_82F85F30(int);
int fn_82F85D70(int);
int fn_8306C590(int);
unsigned long fn_82A1F470(void);

int fn_82F82BD0(int fh)
{
    int result, ok;
    if (fh == -2) {
        *_errno() = 9;
        return -1;
    }
    ok = fh >= 0 && (unsigned)fh < lbl_8329F60C;
    if (!ok) {
        *_errno() = 9;
        _invalid_parameter_noinfo();
        return -1;
    }
    ok = (((fh & 31) + lbl_8329F620[fh >> 5])->flags & 1) != 0;
    if (!ok) {
        *_errno() = 9;
        _invalid_parameter_noinfo();
        return -1;
    }
    fn_82F85E30(fh);
    __try {
        if (((fh & 31) + lbl_8329F620[fh >> 5])->flags & 1) {
            if (!fn_8306C590(fn_82F85D70(fh)))
                result = fn_82A1F470();
            else
                result = 0;
            if (!result)
                __leave;
            *fn_82F68278() = result;
        }
        *_errno() = 9;
        result = -1;
    } __finally {
        fn_82F85F30(fh);
    }
    return result;
}
}
