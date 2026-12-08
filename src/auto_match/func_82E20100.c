typedef unsigned int size_t;
size_t strlen(const char *s);

extern int fn_82E1F690(char *path);
extern int fn_82F66368(char *dst, size_t dstSize, const char *src, size_t count);
extern int fn_82F668D8(char *dst, size_t dstSize, const char *src, size_t count);
extern char *lbl_8323FDEC[2];

void fn_82E20100(char *path, unsigned char useAlt)
{
    char buf[0x104];
    unsigned char found;
    char *base;
    size_t len;
    int i;

    if (path == 0) {
        return;
    }
    i = 0;
    found = 0;
    buf[0] = 0;
    for (; strlen(path) - i > 2; i++) {
        if (path[i] == ':') {
            found = 1;
            break;
        }
    }
    if (!found) {
        if (useAlt) {
            base = lbl_8323FDEC[1];
        } else {
            base = lbl_8323FDEC[0];
        }
        if (base != 0) {
            fn_82F66368(buf, 0x104, base, 0x103);
        }
        len = strlen(buf);
        if (len != 0 && buf[len - 1] != '\\') {
            fn_82F668D8(buf, 0x104, "\\", 1);
        }
    }
    fn_82F668D8(buf, 0x104, path, strlen(path));
    fn_82E1F690(buf);
}
