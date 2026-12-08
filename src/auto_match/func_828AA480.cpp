#include <sstream>

extern "C" void fn_8223CD08(std::ios *self, std::streambuf *sb, bool isstd);
extern "C" std::string fn_822403C8(const std::stringbuf *sb);
extern "C" std::ostream &fn_82240158(std::ostream &os, const char *s);
extern "C" std::ostream &fn_8223B728(std::ostream &os, const std::string &s);
extern "C" std::ostream &fn_82520AC8(std::ostream &os, unsigned int v);
extern "C" void fn_8265CA20(void *p);

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *sb,
                                                   bool isstd)
{
    fn_8223CD08(this, sb, isstd);
}

template <>
__forceinline std::string
std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char>>::str() const
{
    return fn_822403C8(this);
}

template <> void std::allocator<char>::deallocate(pointer p, size_type)
{
    fn_8265CA20(p);
}

struct Controller_828AA480 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual bool IsAI(); /* 0x3c */
};

struct Profile_828AA480 {
    char padding[0x9c];
    std::string name; /* 0x9c */
    char padding2[0x1ec - 0x9c - sizeof(std::string)];
    Controller_828AA480 controller; /* 0x1ec */
};

struct Player_828AA480 {
    virtual void vf00();
    virtual Profile_828AA480 *GetProfile(); /* 0x04 */
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual unsigned int GetUserIndex();  /* 0x44 */
    virtual unsigned __int64 GetXuid();  /* 0x48 */
};

extern "C" const char lbl_82196824[];
extern "C" unsigned char fn_8288B760(Player_828AA480 *player);
extern "C" std::string fn_8224E978(const std::string &text);
extern "C" std::string fn_828B7940(const unsigned __int64 *xuid, int flags);

extern "C" std::string fn_828AA480(Player_828AA480 *player, bool html)
{
    std::ostringstream os;

    if (html) {
        unsigned __int64 xuid = player->GetXuid();
        const char *kind = player->GetProfile()->controller.IsAI() ? "AI" : "human";
        const char *where = fn_8288B760(player) ? "local" : "remote";
        std::string name = fn_8224E978(player->GetProfile()->name);
        fn_82240158(
            fn_8223B728(
                fn_82240158(
                    fn_82520AC8(
                        fn_82240158(
                            fn_82240158(
                                fn_82240158(
                                    fn_82240158(
                                        fn_82240158(fn_8223B728(fn_82240158(os, "<font color=blue>PLAYER</font>"
                                                                                 "{<font color=green>"),
                                                                name),
                                                    "</font>, "),
                                        where),
                                    lbl_82196824),
                                kind),
                            ", UserIndex="),
                        player->GetUserIndex()),
                    ", XUID="),
                fn_828B7940(&xuid, 0)),
            "}");
    } else {
        unsigned __int64 xuid = player->GetXuid();
        const char *kind = player->GetProfile()->controller.IsAI() ? "AI" : "human";
        const char *where = fn_8288B760(player) ? "local" : "remote";
        std::string name = fn_8224E978(player->GetProfile()->name);
        fn_82240158(
            fn_8223B728(
                fn_82240158(
                    fn_82520AC8(
                        fn_82240158(
                            fn_82240158(
                                fn_82240158(
                                    fn_82240158(
                                        fn_82240158(fn_8223B728(fn_82240158(os, "PLAYER: {'"),
                                                                name),
                                                    "'"),
                                        where),
                                    lbl_82196824),
                                kind),
                            " , UserIndex="),
                        player->GetUserIndex()),
                    ", XUID="),
                fn_828B7940(&xuid, 0)),
            "}");
    }
    return os.str();
}
