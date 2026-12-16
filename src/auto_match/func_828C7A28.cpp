// NetObjNewOwner_c's description string, built with a std::ostringstream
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

struct NetObjDef_828C7A28 {
    char pad0[0x10];
    Unit_8288B2D8 *varTypes; /* 0x10 */
};

struct NetObj_828C7A28 {
    virtual void vf00();
    virtual void vf04();
    virtual NetObjDef_828C7A28 *GetDef();
    virtual void vf0C();
    virtual std::string Describe(int context) const;
};

struct UpdateVarsMsg_828C7A28 {
    int GetType() const
    {
        return type;
    }

    char pad0[0x10];
    int type; /* 0x10 */
};

struct NetObjNewOwner_828C7A28 {
    int GetOwner() const
    {
        return owner;
    }

    char pad0[0x6c];
    int owner; /* 0x6C */
    char pad70[0x10];
    char netObjID[8];                                     /* 0x80 */
    unsigned int netObjSyncNum;                           /* 0x88 */
    int machineUniqueId;                                  /* 0x8C */
    std::vector<UpdateVarsMsg_828C7A28 *> updateVarsMsgs; /* 0x90 */
    float waitForCreateTime;                              /* 0xA0 */
    bool isValid;                                         /* 0xA4 */
    bool forceTransfer;                                   /* 0xA5 */
};

extern "C" void fn_8223CD08(std::ios *self, std::streambuf *buffer, bool isStandard);
extern "C" std::ostream &fn_82240158(std::ostream &stream, const char *text);
extern "C" std::ostream &fn_8223FBB0(std::ostream *stream, int value);
extern "C" std::ostream &fn_82520AC8(std::ostream &stream, unsigned int value);
extern "C" std::ostream &fn_82237A48(std::ostream &stream, float value);
extern "C" std::ostream &fn_8223B728(std::ostream &stream, const std::string &text);
extern "C" std::string fn_822403C8(const std::stringbuf *buffer);
extern "C" std::string fn_828B5A20(const void *id, int context, int owner);
extern "C" const std::string &fn_82897BE8(unsigned int type);
extern "C" NetObj_828C7A28 *fn_8288F1E8(int owner, const void *id);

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

extern "C" std::string fn_828C7A28(const NetObjNewOwner_828C7A28 *self, int context)
{
    NetObj_828C7A28 *obj = fn_8288F1E8(self->GetOwner(), self->netObjID);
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
                fn_82240158(
                    fn_82240158(
                        fn_82240158(
                            fn_82240158(
                                fn_82237A48(
                                    fn_82240158(
                                        fn_8223FBB0(
                                            &fn_82240158(
                                                fn_82520AC8(
                                                    fn_82240158(
                                                        fn_8223B728(
                                                            fn_82240158(
                                                                fn_8223B728(
                                                                    fn_82240158(
                                                                        fn_82240158(stream,
                                                                                    "NetObjNewOwner_c - "),
                                                                        " m_netObjID = "),
                                                                    fn_828B5A20(self->netObjID, context,
                                                                                self->GetOwner())),
                                                                " which is object "),
                                                            obj ? obj->Describe(context)
                                                                : std::string("(null)")),
                                                        " m_netObjSyncNum = "),
                                                    self->netObjSyncNum),
                                                " m_machineUniqueId = "),
                                            self->machineUniqueId),
                                        " m_waitForCreateTime "),
                                    self->waitForCreateTime),
                                " m_isValid = "),
                            self->isValid ? "true" : "false"),
                        " m_forceTransfer = "),
                    self->forceTransfer ? "true" : "false"),
                " and m_updateVarsMsgs.size() = "),
            self->updateVarsMsgs.size()),
        ". Messages = {\n");
    unsigned int index = 0;
    for (std::vector<UpdateVarsMsg_828C7A28 *>::const_iterator it = self->updateVarsMsgs.begin();
         it != self->updateVarsMsgs.end(); ++it, ++index) {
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
