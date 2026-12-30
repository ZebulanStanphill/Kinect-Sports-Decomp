// SysLinkFindResponseMsg_c's description string, built with a std::ostringstream
// from Visual C++ 2010's <sstream>.

#include <sstream>
#include <string>
#include <vector>

struct ContextEntry_828DE530 {
    unsigned int id; /* 0x0 */
    int pad4;
    unsigned int val; /* 0x8 */
    int padC;
};

struct PropEntry_828DE530 {
    unsigned int id; /* 0x0 */
    int pad4;
    unsigned int val; /* 0x8 */
    int padC;
};

struct SysLinkFindResponseMsg_828DE530 {
    char pad0[0x80];
    unsigned __int64 checkValue;    /* 0x80 */
    unsigned int searcherNetInstId; /* 0x88 */
    unsigned int hostNetInstId;     /* 0x8c */
    char xnkid[8];                  /* 0x90 */
    char xnkey[16];                 /* 0x98 */
    char xnaddr[36];                /* 0xa8 */
    bool versionMatch;              /* 0xcc */
    char padcd[3];
    std::vector<ContextEntry_828DE530> contexts; /* 0xd0 */
    std::vector<PropEntry_828DE530> properties;  /* 0xe0 */
};

extern "C" void fn_8223CD08(std::ios *self, std::streambuf *buffer, bool isStandard);
extern "C" std::ostream &fn_82240158(std::ostream &stream, const char *text);
extern "C" std::ostream &fn_82237920(std::ostream &stream, unsigned __int64 value);
extern "C" std::ostream &fn_82520AC8(std::ostream &stream, unsigned int value);
extern "C" std::ostream &fn_8223B728(std::ostream &stream, const std::string &text);
extern "C" std::ostream &fn_82517B60(std::ostream &stream, char ch);
extern "C" std::ostream &fn_8223FDB8(std::ostream &stream);
extern "C" std::string fn_822403C8(const std::stringbuf *buffer);
extern "C" std::string fn_828B7940(const void *xnkid, int flags);
extern "C" std::string fn_828B92A0(const void *xnkey, int flags);
extern "C" std::string fn_828B94E0(const void *xnaddr, int flags);
extern "C" std::string fn_828C2A50(unsigned int id, unsigned int ctx);
extern "C" std::string fn_828C2938(unsigned int val, unsigned int ctx);
extern "C" std::string fn_828BC448(unsigned int id, unsigned int ctx);
extern "C" std::string fn_828BBFC0(unsigned int val, unsigned int ctx);

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *buffer,
                                                   bool isStandard)
{
    fn_8223CD08(this, buffer, isStandard);
}

static __forceinline std::ostream &Endl(std::ostream &stream)
{
    fn_82517B60(stream, '\n');
    return fn_8223FDB8(stream);
}

extern "C" std::string fn_828DE530(const SysLinkFindResponseMsg_828DE530 *self, unsigned int ctx)
{
    std::ostringstream stream;
    fn_82240158(stream, "SysLinkFindResponseMsg_c - ");
    if (self->versionMatch) {
        Endl(fn_82240158(
            fn_8223B728(
                fn_82240158(
                    fn_8223B728(
                        fn_82240158(
                            fn_8223B728(
                                fn_82240158(
                                    fn_82520AC8(
                                        fn_82240158(
                                            fn_82520AC8(
                                                fn_82240158(
                                                    fn_82237920(
                                                        fn_82240158(stream, "version match, check value {"),
                                                        self->checkValue),
                                                    "}, searcher's netinst id {"),
                                                self->searcherNetInstId),
                                            "}, host's netinst id {"),
                                        self->hostNetInstId),
                                    "}, XNKID {"),
                                fn_828B7940(self->xnkid, 0)),
                            "}, XNKEY {"),
                        fn_828B92A0(self->xnkey, 0)),
                    "}, XNADDR {"),
                fn_828B94E0(self->xnaddr, 0)),
            "}, Contexts:"));

        for (std::vector<ContextEntry_828DE530>::const_iterator it = self->contexts.begin();
             it != self->contexts.end(); ++it) {
            unsigned int val = it->val;
            unsigned int id = it->id;
            Endl(fn_82240158(
                fn_8223B728(fn_82240158(fn_8223B728(fn_82240158(stream, " ["), fn_828C2A50(id, ctx)), ","),
                            fn_828C2938(val, ctx)),
                "]"));
        }

        Endl(fn_82240158(stream, ", Properties:"));

        for (std::vector<PropEntry_828DE530>::const_iterator it = self->properties.begin();
             it != self->properties.end(); ++it) {
            unsigned int val = it->val;
            unsigned int id = it->id;
            Endl(fn_82240158(
                fn_8223B728(fn_82240158(fn_8223B728(fn_82240158(stream, " ["), fn_828BC448(id, ctx)), ","),
                            fn_828BBFC0(val, ctx)),
                "]"));
        }
    } else {
        fn_82240158(stream, "version mis-match");
    }
    return fn_822403C8(stream.rdbuf());
}
