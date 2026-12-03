typedef struct _div_t {
    int quot;
    int rem;
} div_t;

extern "C" div_t fn_82F65C10(int numer, int denom)
{
    div_t result;

    result.quot = numer / denom;
    result.rem = numer % denom;

    return result;
}
