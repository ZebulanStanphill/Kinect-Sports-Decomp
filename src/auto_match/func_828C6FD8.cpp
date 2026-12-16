// NetObjOwnerVarStateSync_c's description string, built with a std::ostringstream
// from Visual C++ 2010's <sstream>.

#include <xstring>

template <>
std::basic_string<char, std::char_traits<char>, std::allocator<char>>::basic_string(const char *text);

#include <sstream>
#include <string>
#include <vector>

class Unit_8288B2D8
{
  public:
    unsigned int get(unsigned int index);
};

struct NetObjDef_828C6FD8 {
    char pad0[0x10];
    Unit_8288B2D8 *varTypes; /* 0x10 */
};

struct NetObj_828C6FD8 {
    virtual void vf00();
    virtual void vf04();
    virtual NetObjDef_828C6FD8 *GetDef();
    virtual void vf0C();
    virtual std::string Describe(int context) const;
};

struct UpdateVarsMsg_828C6FD8 {
    int GetType() const
    {
        return type;
    }

    char pad0[0x10];
    int type; /* 0x10 */
};

struct NetObjOwnerVarStateSync_828C6FD8 {
    int GetOwner() const
    {
        return owner;
    }

    char pad0[0x6c];
    int owner; /* 0x6C */
    char pad70[0x10];
    char netObjID[8];                                   /* 0x80 */
    std::vector<UpdateVarsMsg_828C6FD8 *> syncVarsMsgs; /* 0x88 */
    bool netObjKnown;                                   /* 0x98 */
    unsigned long newOwnerMachineUniqueId;              /* 0x9C */
    unsigned char syncNum;                              /* 0xA0 */
};

extern "C" void fn_8223CD08(std::ios *self, std::streambuf *buffer, bool isStandard);
extern "C" std::ostream &fn_82240158(std::ostream &stream, const char *text);
extern "C" std::ostream &fn_8223FBB0(std::ostream *stream, int value);
extern "C" std::ostream &fn_82520AC8(std::ostream &stream, unsigned int value);
extern "C" std::ostream &fn_828A8E18(std::ostream &stream, bool value);
extern "C" std::ostream &fn_828BB1F0(std::ostream &stream, char value);
extern "C" std::ostream &fn_8223B728(std::ostream &stream, const std::string &text);
extern "C" std::string fn_822403C8(const std::stringbuf *buffer);
extern "C" std::string fn_828B5A20(const void *id, int context, int owner);
extern "C" const std::string &fn_82897BE8(unsigned int type);
extern "C" NetObj_828C6FD8 *fn_8288F1E8(int owner, const void *id);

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

template <>
__forceinline std::ostream &std::basic_ostream<char, std::char_traits<char>>::operator<<(unsigned long value)
{
    return fn_82520AC8(*this, value);
}

// operator<<(ostream &, char) is the game's out-of-line copy; <ostream>'s inline unsigned char
// inserter forwards to it.
template <> __forceinline std::ostream &std::operator<<(std::ostream &stream, char value)
{
    return fn_828BB1F0(stream, value);
}

extern "C" std::string fn_828C6FD8(const NetObjOwnerVarStateSync_828C6FD8 *self, int context)
{
    NetObj_828C6FD8 *obj = fn_8288F1E8(self->GetOwner(), self->netObjID);
    Unit_8288B2D8 *varTypes;
    if (obj != 0) {
        varTypes = obj->GetDef()->varTypes;
    } else {
        varTypes = 0;
    }
    std::ostringstream stream;
    fn_82240158(
        fn_82520AC8(
            fn_82240158(
                fn_82520AC8(
                    fn_82240158(
                        std::operator<<(
                            fn_82240158(
                                fn_828A8E18(
                                    fn_82240158(
                                        fn_8223B728(
                                            fn_82240158(
                                                fn_8223B728(
                                                    fn_82240158(
                                                        fn_82240158(stream, "NetObjOwnerVarStateSync_c - "),
                                                        " m_netObjID = "),
                                                    fn_828B5A20(self->netObjID, context, self->GetOwner())),
                                                " which is object "),
                                            obj ? obj->Describe(context) : std::string("(null)")),
                                        " and m_netObjKnown = "),
                                    self->netObjKnown),
                                " and m_syncNum = "),
                            self->syncNum),
                        " and m_newOwnerMachineUniqueId = "),
                    self->newOwnerMachineUniqueId),
                " and m_syncVarsMsgs.size() = "),
            self->syncVarsMsgs.size()),
        ". Messages = {\n");
    unsigned int index = 0;
    for (std::vector<UpdateVarsMsg_828C6FD8 *>::const_iterator it = self->syncVarsMsgs.begin();
         it != self->syncVarsMsgs.end(); ++it, ++index) {
        fn_82240158(stream, "\t");
        if (*it == 0) {
            if (varTypes != 0) {
                fn_82240158(
                    fn_8223B728(fn_82240158(stream, "(no value for "), fn_82897BE8(varTypes->get(index))),
                    ")");
            } else {
                fn_82240158(stream, "(no value)");
            }
        } else {
            if (varTypes != 0) {
                fn_82240158(fn_8223B728(fn_82240158(fn_8223FBB0(&fn_82240158(stream, "(value set with type "),
                                                                (*it)->GetType()),
                                                    " for "),
                                        fn_82897BE8(varTypes->get(index))),
                            ")");
            } else {
                fn_82240158(fn_8223FBB0(&fn_82240158(stream, "(value set with type "), (*it)->GetType()),
                            ")");
            }
        }
        fn_82240158(stream, "\n");
    }
    fn_82240158(stream, "}");
    return fn_822403C8(stream.rdbuf());
}
