// A session's description string ("MATCH[...]"), built with a std::ostringstream
// from Visual C++ 2010's <sstream>.

#include <sstream>
#include <string>
#include <vector>

struct Member_828B9720 {
    char pad0[0x8];
    int type; /* 0x8 */
};

struct MemberInfo_828B9720 {
    char pad0[0x8];
    std::string mode; /* 0x8 */
};

struct MemberEntry_828B9720 {
    Member_828B9720 *member;  /* 0x0 */
    int pad4;
    MemberInfo_828B9720 *info; /* 0x8 */
    int padC;
};

struct Session_828B9720 {
    char pad0[0x8];
    std::vector<MemberEntry_828B9720> members; /* 0x8 */
    char pad18[0x28 - 0x18];
    char sessionID[0x8];   /* 0x28 */
    char exchangeKey[0x10]; /* 0x30 */
    char xnaddr[0x24];     /* 0x40 */
    bool live;             /* 0x64 */
    char pad65[0x70 - 0x65];
    int id;                /* 0x70 */
    std::string name;      /* 0x74 */
    char pad90[0x9c - 0x90];
    unsigned char connectState; /* 0x9c */
    bool connected;             /* 0x9d */
    unsigned char waitState;    /* 0x9e */
    char pad9f;
    float linkQuality;          /* 0xa0 */
    bool hasFlags;              /* 0xa4 */
    unsigned char cf;           /* 0xa5 */
    unsigned char vf;           /* 0xa6 */
    char pada7;
    unsigned short nv;          /* 0xa8 */
    char padaa[2];
    float p;                    /* 0xac */
    float q;                    /* 0xb0 */
    char padb4[4];
    char xuid[8];               /* 0xb8 */
};

extern "C" void fn_8223CD08(std::ios *self, std::streambuf *buffer, bool isStandard);
extern "C" std::ostream &fn_82240158(std::ostream &stream, const char *text);
extern "C" std::ostream &fn_8223FBB0(std::ostream &stream, int value);
extern "C" std::ostream &fn_82520AC8(std::ostream &stream, unsigned int value);
extern "C" std::ostream &fn_8223B728(std::ostream &stream, const std::string &text);
extern "C" std::string fn_822403C8(const std::stringbuf *buffer);
extern "C" std::string fn_828ACAB0(const void *xuid, bool html);
extern "C" float fn_828B9180(const Session_828B9720 *self);
extern "C" std::string fn_828B94E0(const void *xnaddr, int flags);
extern "C" std::string fn_828B92A0(const void *key, int flags);
extern "C" std::string fn_828B7940(const void *sessionID, int flags);
extern "C" std::string fn_828C2938(const MemberInfo_828B9720 *info, bool html);
extern "C" std::string fn_828C2A50(const Member_828B9720 *member, bool html);

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *buffer,
                                                   bool isStandard)
{
    fn_8223CD08(this, buffer, isStandard);
}

extern "C" std::string fn_828B9720(const Session_828B9720 *self, bool html, bool showKeys, bool showMembers)
{
    std::ostringstream stream;
    if (html) {
        fn_82240158(stream, "<font color=blue>MATCH</font>{");
    } else {
        fn_82240158(stream, "MATCH[");
    }
    int id = self->id;
    fn_8223B728(fn_82240158(stream, ", "), fn_828ACAB0(self->xuid, html));
    fn_82240158(fn_8223B728(stream, self->name), ", ");
    fn_8223FBB0(fn_82240158(stream, "ID="), id);
    fn_82240158(stream, ", ");
    if (self->live) {
        fn_82240158(stream, "live");
    } else {
        fn_82240158(stream, "syslink");
    }
    if (self->hasFlags) {
        fn_82520AC8(fn_82240158(fn_82520AC8(fn_82240158(fn_82520AC8(fn_82240158(stream, ", CF"), self->cf), ", VF"),
                                            self->vf),
                                ", NV"),
                    self->nv);
    }
    if (self->p == 0.0f && self->q == 0.0f && fn_828B9180(self) == 0.0f) {
        fn_82240158(stream, ", LQ=");
        if (self->connectState == 1) {
            if (!self->connected) {
                fn_82240158(stream, "[Can't connect]");
            } else {
                fn_82240158(fn_8223FBB0(fn_82240158(stream, "["), (int)(self->linkQuality * 100.0f)), "]");
            }
        } else if (self->waitState == 1) {
            fn_82240158(stream, "[Waiting, Connected]");
        } else {
            fn_82240158(stream, "[Waiting]");
        }
    } else {
        fn_82240158(
            fn_8223FBB0(fn_82240158(fn_8223FBB0(fn_82240158(fn_8223FBB0(fn_82240158(stream, ", (P="),
                                                                        (int)(self->p * 100.0f)),
                                                            ", Q="),
                                                (int)(self->q * 100.0f)),
                                    ", T="),
                        (int)(fn_828B9180(self) * 100.0f)),
            ")");
    }
    for (std::vector<MemberEntry_828B9720>::const_iterator it = self->members.begin(); it != self->members.end();
         ++it) {
        if (it->member->type == 0x800b) {
            fn_8223B728(fn_82240158(stream, ", Mode = "), it->info->mode);
        }
    }
    if (showKeys) {
        fn_8223B728(
            fn_82240158(fn_8223B728(fn_82240158(fn_8223B728(fn_82240158(stream, ", SessionID="),
                                                            fn_828B7940(self->sessionID, 0)),
                                                ", ExchangeKey="),
                                    fn_828B92A0(self->exchangeKey, 0)),
                        ", XNADDR="),
            fn_828B94E0(self->xnaddr, 0));
    }
    if (showMembers) {
        for (std::vector<MemberEntry_828B9720>::const_iterator it = self->members.begin();
             it != self->members.end(); ++it) {
            Member_828B9720 *member = it->member;
            if (member->type != 0x800b) {
                fn_82240158(fn_8223B728(fn_82240158(fn_8223B728(fn_82240158(stream, " ["), fn_828C2A50(member, html)),
                                                    ","),
                                        fn_828C2938(it->info, html)),
                            "] ");
            }
        }
    }
    fn_82240158(stream, "]");
    return fn_822403C8(stream.rdbuf());
}
