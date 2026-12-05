typedef unsigned int size_t;

extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern int fn_82F64D58(unsigned short *dst, const char *src, size_t n, void *loc);
extern char lbl_831BBCA8[];

int fn_82F64E08(size_t *pcount, unsigned short *dst, size_t size, const char *src, size_t count)
{
    int ret = 0;
    size_t n;
    size_t len;
    int r;

    {
        int ok = !!((dst == 0 && size == 0) || (dst != 0 && size > 0));
        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 22;
        }
    }
    if (dst != 0) {
        *dst = 0;
    }
    if (pcount != 0) {
        *pcount = 0;
    }
    n = (count > size) ? size : count;
    {
        int ok = !!(n <= 0x7fffffff);
        if (!ok) {
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 22;
        }
    }
    r = fn_82F64D58(dst, src, n, lbl_831BBCA8);
    if (r == -1) {
        if (dst != 0) {
            *dst = 0;
        }
        return *_errno();
    }
    len = r + 1;
    if (dst != 0) {
        if (len > size) {
            if (count != (size_t)-1) {
                *dst = 0;
                *_errno() = 34;
                _invalid_parameter_noinfo();
                return 34;
            }
            len = size;
            ret = 0x50;
        }
        dst[len - 1] = 0;
    }
    if (pcount != 0) {
        *pcount = len;
    }
    return ret;
}
