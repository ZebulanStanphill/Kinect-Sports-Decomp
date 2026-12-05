#include <sstream>
#include <string>
#include <vector>

extern "C" void fn_8223CD08(std::ios *self, std::streambuf *sb, bool isstd);

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *sb,
                                                   bool isstd)
{
    fn_8223CD08(this, sb, isstd);
}

extern "C" std::ostream &fn_82240158(std::ostream &os, const char *text);
extern "C" std::ostream &fn_8223FBB0(std::ostream &os, int value);
extern "C" std::string fn_822403C8(std::stringbuf *buf);

extern "C" const char lbl_82196824[];

struct Request_828DBDB0 {
    char pad[0x80];
    unsigned int mode;
    std::vector<int> items;
};

extern "C" std::string fn_828DBDB0(const Request_828DBDB0 *r)
{
    std::ostringstream ss;

    switch (r->mode) {
    case 0:
        fn_82240158(ss, "Request all");
        break;
    case 1:
        fn_82240158(ss, "Reply all");
        break;
    case 2:
        fn_82240158(ss, "Request single");
        break;
    }

    if (r->items.size() != 0) {
        fn_82240158(ss, " {");
        std::vector<int>::const_iterator it = r->items.begin();
        while (it != r->items.end()) {
            fn_8223FBB0(ss, *it);
            ++it;
            if (it != r->items.end()) {
                fn_82240158(ss, lbl_82196824);
            }
        }
    } else {
        fn_82240158(ss, " [empty]");
    }

    return fn_822403C8(ss.rdbuf());
}
