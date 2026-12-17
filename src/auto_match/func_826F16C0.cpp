/* Reads the flag characters of a printf-style format specification (" #+-.0"), one per recursion. */
struct StringView_826F16C0 {
    const char *ptr;
    unsigned int len;

    StringView_826F16C0(const StringView_826F16C0 &other) : ptr(other.ptr), len(other.len)
    {
    }

    void TrimLeft(unsigned int count)
    {
        if (len < count)
            count = len;
        len -= count;
        ptr += count;
    }
};

struct FormatSpec_826F16C0 {
    unsigned int precision : 5;
    unsigned int width : 5;
    unsigned int rest : 22;
    unsigned char fill : 7;
    unsigned char flag4 : 1;
    unsigned char flags5 : 7;
    unsigned char plus : 1;
    unsigned char flag6a : 1;
    unsigned char space : 1;
    unsigned char left : 1;
    unsigned char alternate : 1;
    unsigned char flags6 : 4;
};

extern "C" unsigned int fn_826F0360(StringView_826F16C0 *str, unsigned int value, int delimiter);
extern "C" void fn_826F0540(FormatSpec_826F16C0 *spec, StringView_826F16C0 str);

extern "C" void fn_826F16C0(FormatSpec_826F16C0 *spec, StringView_826F16C0 str)
{
    const char *p;
    if (str.len == 0 || (p = str.ptr) == 0)
        return;
    switch (*p) {
    case ' ':
        spec->space = 1;
        str.TrimLeft(1);
        fn_826F16C0(spec, str);
        break;
    case '#':
        spec->alternate = 1;
        str.TrimLeft(1);
        fn_826F16C0(spec, str);
        break;
    case '+':
        spec->plus = 1;
        str.TrimLeft(1);
        fn_826F16C0(spec, str);
        break;
    case '-':
        spec->left = 1;
        str.TrimLeft(1);
        fn_826F16C0(spec, str);
        break;
    case '.':
        spec->precision = 0;
        str.TrimLeft(1);
        spec->precision = fn_826F0360(&str, spec->precision, ':');
        break;
    case '0':
        spec->fill = '0';
        str.TrimLeft(1);
        fn_826F16C0(spec, str);
        break;
    default:
        fn_826F0540(spec, str);
        break;
    }
}
