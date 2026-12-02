#include <sstream>
#include <string>

struct Obj_828C2938 {
    int pad0;
    int value;
    std::string name;
};

extern "C" void fn_8223CD08(std::basic_ios<char, std::char_traits<char>> *ios,
                            std::basic_streambuf<char, std::char_traits<char>> *sb, bool isstd);
extern "C" std::ostream &fn_82240158(std::ostream &os, const char *s);
extern "C" std::ostream &fn_82520AC8(std::ostream &os, int v);
extern "C" std::ostream &fn_8223B728(std::ostream &os, const std::string &s);
extern "C" std::string fn_822403C8(std::stringbuf *sb);
extern "C" char lbl_82196824[];

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *sb,
                                                   bool isstd)
{
    fn_8223CD08(this, sb, isstd);
}

extern "C" std::string fn_828C2938(Obj_828C2938 *p, bool flag)
{
    std::ostringstream ss;
    std::ostream &os = ss;
    if (flag) {
        fn_82240158(
            fn_8223B728(fn_82240158(fn_82520AC8(fn_82240158(os, "<font color=blue>CVAL</font>{"), p->value),
                                    ", <font color=green>"),
                        p->name),
            "</font>}");
    } else {
        fn_82240158(
            fn_8223B728(fn_82240158(fn_82520AC8(fn_82240158(os, "CVAL["), p->value), lbl_82196824), p->name),
            "]");
    }
    return fn_822403C8(ss.rdbuf());
}
