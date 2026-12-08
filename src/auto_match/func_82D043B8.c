/* Case-insensitive prefix test: compares the object's string with the given one up to the end of the shorter
 * and returns 1 when they agree. */
typedef struct String_82D043B8 {
    const char *str;
} String_82D043B8;

static __forceinline char toLower(char c)
{
    return (c >= 'A' && c <= 'Z') ? c + ('a' - 'A') : c;
}

int fn_82D043B8(String_82D043B8 *s, const char *b)
{
    const char *a = s->str;

    while (*a != 0 && *b != 0) {
        if (toLower(*a) != toLower(*b))
            return 0;
        a++;
        b++;
    }
    return 1;
}
