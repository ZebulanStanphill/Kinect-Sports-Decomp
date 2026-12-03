#include <sstream>
#include <string>

struct Obj_828BC448 {
    int pad0;
    int pad4;
    unsigned int id;
    std::string name;
};

extern "C" void fn_8223CD08(std::basic_ios<char, std::char_traits<char>> *ios,
                            std::basic_streambuf<char, std::char_traits<char>> *sb, bool isstd);
extern "C" std::ostream &fn_82240158(std::ostream &os, const char *s);
extern "C" std::ostream &fn_8223B728(std::ostream &os, const std::string &s);
extern "C" std::string fn_822403C8(std::stringbuf *sb);
// The caller passes a second argument (0, the plain form); fn_828BBCD8 itself ignores it.
extern "C" std::string fn_828BBCD8(unsigned int *value, bool rich);
extern "C" void fn_8265CA20(void *p);
extern "C" char lbl_82196824[];

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *sb,
                                                   bool isstd)
{
    fn_8223CD08(this, sb, isstd);
}

template <> __forceinline void std::allocator<char>::deallocate(char *p, size_t)
{
    fn_8265CA20(p);
}

extern "C" std::string fn_828BC448(Obj_828BC448 *p, bool rich)
{
    std::ostringstream ss;
    std::ostream &os = ss;
    if (rich) {
        fn_82240158(fn_8223B728(fn_82240158(fn_8223B728(fn_82240158(os, "<font color=blue>PRTY</font>{"),
                                                        fn_828BBCD8(&p->id, false)),
                                            ", <font color=green>"),
                                p->name),
                    "</font>}");
    } else {
        fn_82240158(fn_8223B728(fn_82240158(fn_8223B728(fn_82240158(os, "PRTY["), fn_828BBCD8(&p->id, false)),
                                            lbl_82196824),
                                p->name),
                    "]");
    }
    return fn_822403C8(ss.rdbuf());
}
