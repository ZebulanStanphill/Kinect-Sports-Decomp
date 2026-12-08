#include <sstream>

/* std::string as the game lays it out (buffer, size, capacity); its out-of-line members keep their fn_ names. */
class Str_8289FDC8;
extern "C" void fn_82230180(Str_8289FDC8 *self);

class Str_8289FDC8
{
  public:
    Str_8289FDC8(const char *text);                                                  /* fn_82230110 */
    Str_8289FDC8 &append(const Str_8289FDC8 &text, unsigned int offset, unsigned int count); /* fn_8223DEF8 */
    Str_8289FDC8 &append(const char *text, unsigned int count);                      /* fn_8223DFF0 */
    void assignRv(Str_8289FDC8 &&other);                                             /* fn_822402F8 */

    __forceinline Str_8289FDC8(Str_8289FDC8 &&other)
    {
        m_res = 15;
        m_size = 0;
        m_buf[0] = 0;
        assignRv(static_cast<Str_8289FDC8 &&>(other));
    }

    __forceinline ~Str_8289FDC8()
    {
        fn_82230180(this);
    }

    __forceinline bool empty() const
    {
        return m_size == 0;
    }

    char m_buf[16];
    unsigned int m_size;
    unsigned int m_res;
};

/* The rvalue concatenations return the left operand itself. */
static __forceinline Str_8289FDC8 &&operator+(Str_8289FDC8 &&left, const Str_8289FDC8 &right)
{
    return static_cast<Str_8289FDC8 &&>(left.append(right, 0, (unsigned int)-1));
}

static __forceinline Str_8289FDC8 &&operator+(Str_8289FDC8 &&left, const char *right)
{
    return static_cast<Str_8289FDC8 &&>(left.append(right, (unsigned int)strlen(right)));
}

extern "C" {
void fn_8223CD08(std::ios *ios, std::streambuf *buffer, bool isStd);
std::string fn_822403C8(const std::stringbuf *buffer);
std::ostream &fn_82240158(std::ostream &os, const char *text);
std::ostream &fn_8223B728(std::ostream &os, const Str_8289FDC8 &text);
std::ostream &fn_8223FBB0(std::ostream &os, int value);
extern const char lbl_82196582[];
extern const char lbl_82196824[];
}

template <>
__forceinline void std::basic_ios<char, std::char_traits<char> >::init(
    std::basic_streambuf<char, std::char_traits<char> > *buffer, bool isStd)
{
    fn_8223CD08(this, buffer, isStd);
}

template <>
__forceinline std::string std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char> >::str() const
{
    return fn_822403C8(this);
}

struct Machine_8289FDC8 {
    int pad0[2];
    int sessionId;           /* 0x08 */
    int userId;              /* 0x0c */
    char pad10[0x26 - 0x10];
    bool isLocal;            /* 0x26 */
    int networkId;           /* 0x28 */
    Str_8289FDC8 displayName; /* 0x2c */
};

extern "C" std::string fn_8289FDC8(const Machine_8289FDC8 *self, bool colored)
{
    std::ostringstream os;

    if (colored) {
        fn_82240158(
            fn_8223FBB0(
                fn_82240158(
                    fn_8223FBB0(
                        fn_82240158(
                            fn_8223FBB0(
                                fn_82240158(
                                    fn_8223B728(
                                        fn_82240158(fn_82240158(os, "<font color=blue>MACHINE</font>{"),
                                                    self->isLocal ? "Local" : "Remote"),
                                        !self->displayName.empty()
                                            ? Str_8289FDC8(", <font color=green>") + self->displayName + "</font>"
                                            : Str_8289FDC8(lbl_82196582)),
                                    ", UID="),
                                self->userId),
                            ", SID="),
                        self->sessionId),
                    ", NID="),
                self->networkId),
            "}");
    } else {
        fn_82240158(
            fn_8223FBB0(
                fn_82240158(
                    fn_8223FBB0(
                        fn_82240158(
                            fn_8223FBB0(
                                fn_82240158(
                                    fn_8223B728(fn_82240158(fn_82240158(os, "MACHINE{"),
                                                            self->isLocal ? "Local" : "Remote"),
                                                !self->displayName.empty()
                                                    ? Str_8289FDC8(lbl_82196824) + self->displayName
                                                    : Str_8289FDC8(lbl_82196582)),
                                    ", UID="),
                                self->userId),
                            ", SID="),
                        self->sessionId),
                    ", NID="),
                self->networkId),
            "}");
    }
    return os.str();
}
