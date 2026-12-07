// CreateNetObjMsg_c's description string, built with a std::ostringstream from
// Visual C++ 2010's <sstream>. The stream helpers keep the names that C units use.

// The headers call std::_Xout_of_range directly, so its name is replaced here.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
}

#define _Xout_of_range fn_82F622E0
#include <iomanip>
#include <sstream>
#include <string>
#include <vector>
#undef _Xout_of_range

struct NetObj_828928B8;

struct NetDef_828928B8 {
    char pad0[0xc];
    char data[0x10];      /* 0x0C */
    NetObj_828928B8 *obj; /* 0x1C */
};

struct NetObj_828928B8 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual std::string Describe(int context, void *data) const;
};

struct CreateNetObjMsg_828928B8 {
    char pad0[0x6c];
    int owner; /* 0x6C */
    char pad70[0x10];
    char id[0xc];                        /* 0x80 */
    std::vector<NetDef_828928B8 *> defs; /* 0x8C */
    char pad9c;
    bool create;           /* 0x9D */
    unsigned char syncNum; /* 0x9E */
};

extern "C" void fn_8223CD08(std::ios *self, std::streambuf *buffer, bool isStandard);
extern "C" std::ostream &fn_82240158(std::ostream &stream, const char *text);
extern "C" std::ostream &fn_8223FBB0(std::ostream *stream, int value);
extern "C" std::ostream &fn_82520AC8(std::ostream *stream, unsigned int value);
extern "C" std::ostream &fn_8223B728(std::ostream &stream, const std::string &text);
extern "C" std::string fn_822403C8(const std::stringbuf *buffer);
extern "C" std::string fn_828B5A20(const void *id, int context, int owner);
extern "C" const std::string &fn_82897BE8(const NetObj_828928B8 *obj);

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *buffer,
                                                   bool isStandard)
{
    fn_8223CD08(this, buffer, isStandard);
}

template <>
__forceinline std::ostream &std::basic_ostream<char, std::char_traits<char>>::operator<<(int value)
{
    return fn_8223FBB0(this, value);
}

extern "C" std::string fn_828928B8(const CreateNetObjMsg_828928B8 *self, int context)
{
    std::ostringstream stream;
    fn_82240158(fn_8223B728(fn_82240158(fn_82240158(fn_82240158(stream, "CreateNetObjMsg_c - about {"),
                                                    self->create ? "Create" : "Delete"),
                                        "s}, for NetObj {"),
                            fn_828B5A20(self->id, context, self->owner)),
                "}, ");
    if (self->create) {
        fn_82240158(fn_82240158(stream, "sync num {") << (int)self->syncNum, "}");
        for (unsigned int i = 0; i < self->defs.size(); i++) {
            NetDef_828928B8 *def = self->defs.at(i);
            if (def != 0) {
                NetObj_828928B8 *obj = def->obj;
                fn_8223B728(
                    fn_82240158(
                        fn_8223B728(
                            fn_82240158(fn_82520AC8(&(fn_82240158(stream, "\nDef id ") << std::setw(3)), i),
                                        " : \""),
                            fn_82897BE8(obj)),
                        "\", "),
                    obj->Describe(context, def->data));
            }
        }
    }
    return fn_822403C8(stream.rdbuf());
}
