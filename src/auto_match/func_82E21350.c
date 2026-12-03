#include <string.h>

extern char lbl_8323FDF4[];
extern unsigned char lbl_8323FE19;

int fn_82E21200(int a, const char *s);
size_t fn_82F64268(const char *s, const char *set);
void *fn_8265C9E0(size_t size);
void fn_8265CA20(void *p);
int fn_82F66368(char *dst, size_t size, const char *src, size_t count);
int fn_82F668D8(char *dst, size_t size, const char *src, size_t count);

int fn_82E21350(int a, const char *s)
{
    size_t len;
    size_t n;
    char *buf;
    char i;

    if (s == 0)
        return 0;

    len = strlen(s);

    if (!lbl_8323FE19) {
        for (i = 0; i < 0x20; i++)
            lbl_8323FDF4[i] = 0x1f - i;
        fn_82F668D8(lbl_8323FDF4, 0x25, "\"'<>&", 5);
        lbl_8323FDF4[0x24] = 0;
        lbl_8323FE19 = 1;
    }

    n = fn_82F64268(s, lbl_8323FDF4);
    if (n == len)
        return fn_82E21200(a, s);

    buf = (char *)fn_8265C9E0(len + 1);
    if (fn_82F66368(buf, len + 1, s, len) != 0)
        return 0;

    buf[len] = 0;
    while (n < len) {
        buf[n] = '.';
        n = fn_82F64268(buf, lbl_8323FDF4);
    }
    fn_82E21200(a, buf);
    fn_8265CA20(buf);
    return 1;
}
