namespace std {
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
}
#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <string>
#undef _Xlength_error
#undef _Xout_of_range

extern "C" void fn_82230300(std::string *self, bool built, unsigned int newsize);
template <> __forceinline void std::string::_Tidy(bool built, std::string::size_type newsize)
{
    fn_82230300(this, built, newsize);
}
template <> std::string &std::string::assign(std::string::size_type count, char ch);

struct Reader_822EF1A0 { int f0; bool atEnd; unsigned char separator; };
extern "C" {
bool fn_822EF458(Reader_822EF1A0 *r, void *arg);
void fn_822EF060(Reader_822EF1A0 *r);
void fn_822EF000(Reader_822EF1A0 *r);

unsigned int fn_822EF1A0(Reader_822EF1A0 *r, void *arg, unsigned int count, const char *fmt)
{
    const char *q;
    for (q = fmt; *q != 0; q++) {
        if (*q == *fmt) count++;
    }
    std::string widths;
    widths.assign(count, 0);
    unsigned int result = (unsigned int)-2;
    unsigned int n = 1;
    for (;;) {
        bool retry = false;
        int pos = 0;
        for (unsigned int i = 0; i < count; i++) {
            while (fmt[pos] != 0 && fmt[pos] != *fmt) pos++;
            if (widths[i] != 0) {
                pos += widths[i];
            } else {
                pos += n;
                if (fmt[pos] == *fmt || fmt[pos] == 0) {
                    widths[i] = (char)(n < 0x7f ? n : 0x7f);
                    result = i;
                } else {
                    if (!fn_822EF458(r, arg)) {
                        if (!r->atEnd) fn_822EF060(r);
                        if ((unsigned char)fmt[pos] == r->separator) {
                            retry = true;
                            continue;
                        }
                    }
                    widths[i] = (char)(n < 0x7f ? n : 0x7f);
                }
            }
        }
        if (!retry || fn_822EF458(r, arg)) break;
        n++;
        fn_822EF000(r);
        result = (unsigned int)-1;
    }
    return result;
}
}
