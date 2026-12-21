/* Splits the first element off a path: ".name", "[index]" or a bare name. The size checks are
   strsafe's StringCchCopyA in front of its worker fn_82936290; fn_82F65B18 parses the index. */
extern void fn_82936290(char *dst, unsigned int size, const char *src);
extern int fn_82F65B18(const char *s);

void fn_82937420(const char *path, char *name, unsigned int nameSize, char *rest, unsigned int restSize,
                 int *type, int *index)
{
    const char *p = path;

    *name = 0;
    *rest = 0;
    *type = 0;
    *index = 0;
    if (*p == '.') {
        const char *start;

        *type = 1;
        start = path + 1;
        p = start;
        while (*p != '.' && *p != '[' && *p != 0) {
            p++;
        }
        if (nameSize <= 0x7fffffff) {
            fn_82936290(name, nameSize, start);
        }
        name[p - path - 1] = 0;
        if (restSize <= 0x7fffffff) {
            fn_82936290(rest, restSize, p);
        }
    } else if (*p == '[') {
        *type = 2;
        p++;
        *index = fn_82F65B18(p);
        while (*p != ']' && *p != 0) {
            p++;
        }
        if (*p != 0) {
            p++;
        }
        if (nameSize <= 0x7fffffff) {
            fn_82936290(name, nameSize, path);
        }
        name[p - path] = 0;
        if (restSize <= 0x7fffffff) {
            fn_82936290(rest, restSize, p);
        }
    } else {
        *type = 0;
        while (*p != '.' && *p != '[' && *p != 0) {
            p++;
        }
        if (nameSize <= 0x7fffffff) {
            fn_82936290(name, nameSize, path);
        }
        name[p - path] = 0;
        if (restSize <= 0x7fffffff) {
            fn_82936290(rest, restSize, p);
        }
    }
}
