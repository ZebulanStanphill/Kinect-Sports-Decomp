extern unsigned strlen(const char *);
extern char *fn_8265C9E0(unsigned size);
extern int fn_82F66368(char *dest, unsigned size, const char *src, unsigned count);

/* Returns a newly allocated copy of s without leading and trailing blanks and tabs. */
char *fn_82E1F7F0(char *s)
{
    unsigned len;
    unsigned start;
    unsigned end;
    unsigned n;
    char *copy;

    if (s == 0) {
        return 0;
    }
    len = strlen(s);
    if (len == 0) {
        return 0;
    }
    start = 0;
    end = len - 1;
    while (start < len && (s[start] == ' ' || s[start] == '\t')) {
        start++;
    }
    while (end != 0 && (s[end] == ' ' || s[end] == '\t')) {
        end--;
    }
    if (start > end) {
        return 0;
    }
    n = end - start + 1;
    copy = fn_8265C9E0(n + 1);
    fn_82F66368(copy, n + 1, s + start, n);
    copy[n] = 0;
    return copy;
}
