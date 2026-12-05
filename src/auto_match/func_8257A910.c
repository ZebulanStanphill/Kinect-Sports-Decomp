extern unsigned strlen(const char *);
extern char *fn_8265CA60(unsigned size);
extern int fn_82F66368(char *dest, unsigned size, const char *src, unsigned count);

/* Returns a newly allocated copy of s without leading and trailing blanks and tabs. */
char *fn_8257A910(char *s)
{
    unsigned len;
    unsigned start;
    unsigned end;
    unsigned n;
    char *copy;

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
    copy = fn_8265CA60(n + 1);
    fn_82F66368(copy, n + 1, s + start, n);
    copy[n] = 0;
    return copy;
}
