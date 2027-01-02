#include <string.h>

#define XLIP_FILE L".\\XLipCultures.cpp"
#define XLIP_ASSERT_MSG L"Assert failed. File: %s. Line: %d. Condition: %s"

// The constructor, the scalar deleting destructor and operator new are callees
// that other units call by their fn_ names, so this unit maps its member names
// to them with aliases. The placeholder class name is invented.
struct Profile_8265E4C8 {
    unsigned char pad0[0x1c];
    unsigned short version; /* 0x1c */
    unsigned char pad1e[0x20 - 0x1e];

    Profile_8265E4C8(void *source, unsigned short version);
    ~Profile_8265E4C8();
};

struct ConstIter_8265ED50 {
    void *ptr;
};

struct Iter_8265ED50 : ConstIter_8265ED50 {
    Iter_8265ED50();
    Iter_8265ED50 operator++(int);
};

#define XLIPLANGUAGE_MAXVERSION 0xffff
#define XLIPMAXCULTURE 0x55

class Culture_8265E818
{
  public:
    static void *operator new(unsigned int size);
    Culture_8265E818(unsigned short id, unsigned short subLanguage, wchar_t *name, wchar_t *description,
                     wchar_t *language, unsigned short version);

    int unused;
    char key[0x1c];         /* 0x04 */
    char name[0x1c];        /* 0x20 */
    char displayName[0x1c]; /* 0x3c */
    unsigned short lcid;    /* 0x58 */
    unsigned short padding;
};

struct Vector_8265ED50 {
    Culture_8265E818 **first;
    Culture_8265E818 **last;
    Culture_8265E818 **capacity;
    Iter_8265ED50 begin();
    Iter_8265ED50 end();
};

struct Globals_8265E818 {
    int unused;
    Vector_8265ED50 cultures; /* 0x4 */
};

extern "C" {
extern unsigned char lbl_831E7A18;
extern const char *lbl_83153FD0;
void fn_82A2A370(unsigned int error);
void fn_8266C340(const wchar_t *format, ...);
void fn_82F96710(const wchar_t *format, ...);
int fn_82F664B0(char *dst, unsigned int size, const char *src);
int fn_82F69CA0(char *s, unsigned int size);
Culture_8265E818 *fn_8265ED50(const char *name);
const void *fn_8265F5E0(const char *s);
const void *fn_8265F570(const char *s);
int fn_8265DED8(const char *s);
int fn_8265F598(const char *a, const char *b);
extern Profile_8265E4C8 *lbl_831E7A2C;
extern char lbl_831E7A30[];
int fn_82661300(void *source, int flags, int (*callback)(wchar_t *, void *), Profile_8265E4C8 *profile);
void fn_826635E0(void *lock, int wait);
void fn_8265F540(Profile_8265E4C8 *dest, Profile_8265E4C8 *src);
void fn_8265EFE0(void *self);
int fn_8265E648(wchar_t *pwszLine, void *pvInfo);
int fn_8265E818(wchar_t *pwszLine, void *pvInfo);
int fn_82F6ADA8(const wchar_t *a, const wchar_t *b);
wchar_t *fn_82F6A040(const wchar_t *str, wchar_t c);
unsigned char fn_82668EA0(const ConstIter_8265ED50 *, const ConstIter_8265ED50 &);
Culture_8265E818 **fn_8265FA58(const ConstIter_8265ED50 *, int);
extern char lbl_831E7A1C[];
extern Globals_8265E818 lbl_831E7A48;
extern wchar_t *lbl_83153FD4;

extern void fn_8266C438(const wchar_t *format, ...);
extern void fn_82661898(wchar_t *line);
extern int fn_82F69FF0(const wchar_t *a, const wchar_t *b, unsigned int count);
extern wchar_t *fn_82F69960(wchar_t *str, const wchar_t *delimiters, wchar_t **context);
extern unsigned long fn_82F69F38(const wchar_t *str, wchar_t **end, int base);
extern unsigned int fn_82F64CE0(const wchar_t *str);
extern int fn_82F69FE8(wchar_t *str, unsigned int size);
extern wchar_t *fn_8265ED20(const wchar_t *str, wchar_t c);
extern int fn_82A2A378(unsigned int codePage, unsigned long flags, const wchar_t *wide, int wideCount,
                       char *multiByte, int multiByteCount, const char *defaultChar, int *usedDefault);
extern unsigned int fn_8265D3F0(Vector_8265ED50 *self);
extern unsigned int *fn_8265CF50(void *self, unsigned int index);
extern void fn_826660E8(Vector_8265ED50 *self, unsigned int count);
extern void fn_8265F608(Vector_8265ED50 *self, Culture_8265E818 *const *value);

int fn_8265E148(const char *pcszCultureName, int type, void *pbBuffer, int cbBuffer)
{
    struct State {
        int size;
        const void *data;
        Culture_8265E818 *culture;
        int unused; /* the 0x5c slot between culture and name is never touched */
        char name[88];
        int ret;
    } st;

    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return -1;
    }
    if (!(pcszCultureName && pcszCultureName[0] && "Parameter can't be NULL"))
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 93,
                    L"pcszCultureName && pcszCultureName[0] && \"Parameter can't be NULL\"");
    if (!(((!pbBuffer && cbBuffer == 0) || (pbBuffer && cbBuffer > 0)) && "Buffer length must consistent"))
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 94,
                    L"((!pbBuffer && cbBuffer==0) || (pbBuffer && cbBuffer > 0)) && "
                    L"\"Buffer length must consistent\"");
    if (pcszCultureName == 0 || pcszCultureName[0] == 0) {
        fn_82A2A370(0x57);
        return -1;
    }
    if (pbBuffer != 0 && cbBuffer < 1) {
        fn_82A2A370(0x57);
        return -1;
    } else if (pbBuffer == 0 && cbBuffer != 0) {
        fn_82A2A370(0x57);
        return -1;
    }
    if (pcszCultureName == 0) {
        st.name[0] = 0;
    } else {
        st.ret = fn_82F664B0(st.name, 85, pcszCultureName);
        if (st.ret != 0)
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 116, L"ret==0");
        st.ret = fn_82F69CA0(st.name, 85);
        if (st.ret != 0)
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 116, L"ret==0");
    }
    st.culture = fn_8265ED50(st.name);
    if (st.culture == 0) {
        fn_82A2A370(0x490);
        return -1;
    }
    switch (type) {
    case 1:
        st.data = fn_8265F5E0(st.culture->name);
        st.size = (fn_8265DED8(st.culture->name) + 1) * 2;
        break;
    case 2:
        if (fn_8265F598(st.culture->displayName, lbl_83153FD0) == 0) {
            fn_82A2A370(0x10d2);
            return -1;
        } else {
            st.data = fn_8265F570(st.culture->displayName);
            st.size = fn_8265DED8(st.culture->displayName) + 1;
        }
        break;
    case 3:
        st.data = &st.culture->lcid;
        st.size = 2;
        break;
    default:
        if (!(false && "Unknown XLIPCULTUREINFOTYPE specified"))
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 161,
                        L"false && \"Unknown XLIPCULTUREINFOTYPE specified\"");
        fn_82A2A370(0x57);
        return -1;
    }
    if (pbBuffer != 0) {
        if (cbBuffer < st.size) {
            fn_82F96710(L"Not enough space in output buffer for culture information");
            fn_82A2A370(0x7a);
            return -1;
        } else {
            memcpy(pbBuffer, st.data, st.size);
        }
    }
    return st.size;
}

int fn_8265E4C8(void *source)
{
    Profile_8265E4C8 *profile;
    int retval;

    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return -1;
    }
    if (source == 0) {
        fn_82A2A370(0x57);
        return -1;
    }
    profile = new Profile_8265E4C8(source, 1);
    fn_82661300(source, -0x101, fn_8265E648, profile);
    retval = 0;
    if (profile->version > lbl_831E7A2C->version) {
        fn_826635E0(&lbl_831E7A48, 1);
        retval = fn_82661300(source, -0x101, fn_8265E818, 0);
        if (retval > 0) {
            lbl_831E7A2C->version = profile->version;
            fn_8265F540(lbl_831E7A2C, profile);
            fn_8265EFE0(lbl_831E7A30);
        }
    }
    delete profile;
    return retval;
}

// Parse the version field of a culture file.
int fn_8265E648(wchar_t *pwszLine, void *pvInfo)
{
    if (pwszLine == 0 || pvInfo == 0) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipCultures.cpp", 0xee,
                    L"pwszLine && pvInfo");
    }
    if (pwszLine == 0 || pvInfo == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    fn_82661898(pwszLine);
    if (*pwszLine == 0) {
        fn_82A2A370(0x10d2);
        return 0;
    }
    if (*pwszLine == ';') {
        fn_82A2A370(0x10d2);
        return 0;
    }
    wchar_t *key;
    {
        struct ParseState {
            Profile_8265E4C8 *info;
            wchar_t *context;
            wchar_t *value;
        } st;
        st.info = (Profile_8265E4C8 *)pvInfo;
        wchar_t delimiters[] = L"=";
        st.context = 0;
        key = fn_82F69960(pwszLine, delimiters, &st.context);
        st.value = fn_82F69960(0, delimiters, &st.context);
        if (key == 0 || st.value == 0) {
            fn_82A2A370(0x10d2);
            return 0;
        }
        fn_82661898(key);
        fn_82661898(st.value);
        if (fn_82F6ADA8(L"version", key) == 0) {
            unsigned long version = fn_82F69F38(st.value, 0, 0);
            if (version == 0 || version > 0xffff) {
                fn_8266C438(L"Invalid version found in culture file: %S", st.value);
                fn_82A2A370(0xb);
                return 0;
            }
            st.info->version = (unsigned short)version;
        }
    }
    return 1;
}

/* XLipCultures.cpp: parses one line of the culture definition file ("id, sublanguage, name, description
 * [, language [, version]]") and adds the culture it describes to the culture vector. */
int fn_8265E818(wchar_t *pwszLine, void *pvInfo)
{
    struct ParseState {
        wchar_t *pwszLanguage;
        wchar_t *pwszName;
        wchar_t *context;
        int unused; /* gap before the conversion buffer at stack offset 0x60 */
        char language[XLIPMAXCULTURE];
        int ret;
        unsigned long ulSubLanguage;
        unsigned short usVersion;
        unsigned long ulId;
        int iRet;
        wchar_t *pwszSlash;
    } st;

    if (!pwszLine) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x12d, L"pwszLine");
    }
    if (pwszLine == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    fn_82661898(pwszLine);
    if (pwszLine[0] == 0) {
        fn_82A2A370(0x10d2);
        return 0;
    }
    if (pwszLine[0] == L';') {
        fn_82A2A370(0x10d2);
        return 0;
    }
    if (fn_82F69FF0(L"version", pwszLine, 7) == 0) {
        fn_82A2A370(0x10d2);
        return 0;
    }

    {
        wchar_t delimiters[] = L",\t";
        struct Fields {
            wchar_t *pwszSubLanguage;
            wchar_t *pwszId;
        } fields;
        struct Result {
            wchar_t *pwszDescription;
            wchar_t *pwszVersion;
            unsigned long ulVersion;
            Culture_8265E818 *pCulture;
        } result;

        st.ulId = 0;
        st.ulSubLanguage = 0;
        st.usVersion = 1;
        fields.pwszId = fn_82F69960(pwszLine, delimiters, &st.context);
        if (fields.pwszId != 0) {
            st.ulId = fn_82F69F38(fields.pwszId, 0, 0);
        }
        fields.pwszSubLanguage = fn_82F69960(0, delimiters, &st.context);
        if (fields.pwszSubLanguage != 0) {
            st.ulSubLanguage = fn_82F69F38(fields.pwszSubLanguage, 0, 0);
        }
        st.pwszName = fn_82F69960(0, delimiters, &st.context);
        result.pwszDescription = fn_82F69960(0, delimiters, &st.context);
        if (st.pwszName == 0 || result.pwszDescription == 0) {
            fn_8266C438(L"Bad format on culture definition string: %s", pwszLine);
            fn_82A2A370(0xb);
            return 0;
        }

        st.ret = fn_82F69FE8(st.pwszName, fn_82F64CE0(st.pwszName) + 1);
        if (st.ret != 0) {
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x16a, L"ret==0");
        }
        st.pwszSlash = fn_8265ED20(st.pwszName, L'.');
        if (st.pwszSlash != 0) {
            fn_8266C438(L"Invalid character found on culture name: %s", st.pwszName);
            fn_82A2A370(0xb);
            return 0;
        }
        st.pwszSlash = fn_8265ED20(st.pwszName, L'\\');
        if (st.pwszSlash != 0) {
            fn_8266C438(L"Invalid character found on culture name: %s", st.pwszName);
            fn_82A2A370(0xb);
            return 0;
        }

        st.iRet = fn_82A2A378(0, 0, st.pwszName, -1, st.language, XLIPMAXCULTURE, 0, 0);
        if (!(st.iRet > 0)) {
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x185, L"iRet > 0");
        }

        st.pwszLanguage = fn_82F69960(0, delimiters, &st.context);
        if (st.pwszLanguage != 0) {
            st.ret = fn_82F69FE8(st.pwszLanguage, fn_82F64CE0(st.pwszLanguage) + 1);
            if (st.ret != 0) {
                fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x18b, L"ret==0");
            }
            if (st.ret != 0) {
                fn_82A2A370(0x54f);
                return 0;
            }
            result.pwszVersion = fn_82F69960(0, delimiters, &st.context);
            if (result.pwszVersion != 0) {
                result.ulVersion = fn_82F69F38(result.pwszVersion, 0, 0);
                if (!(result.ulVersion != 0 && result.ulVersion < XLIPLANGUAGE_MAXVERSION)) {
                    fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x196,
                                L"ulVersion!=0 && ulVersion < XLIPLANGUAGE_MAXVERSION");
                }
                if (result.ulVersion != 0 && result.ulVersion < XLIPLANGUAGE_MAXVERSION) {
                    st.usVersion = (unsigned short)result.ulVersion;
                } else {
                    fn_8266C438(L"Bad format on culture definition string: %s", pwszLine);
                    fn_82A2A370(0xb);
                    return 0;
                }
            }
        }
        if (st.pwszLanguage == 0 || st.pwszLanguage[0] == 0) {
            st.pwszLanguage = lbl_83153FD4;
        }

        if (fn_8265D3F0(&lbl_831E7A48.cultures) == 0) {
            fn_826660E8(&lbl_831E7A48.cultures, *fn_8265CF50(lbl_831E7A1C, 4));
        }
        result.pCulture = new Culture_8265E818(
            (unsigned short)(st.ulId & 0xffff), (unsigned short)(st.ulSubLanguage & 0xfff),
            st.pwszName, result.pwszDescription, st.pwszLanguage, st.usVersion);
        fn_8265F608(&lbl_831E7A48.cultures, &result.pCulture);
    }
    return 1;
}

wchar_t *fn_8265ED20(const wchar_t *str, wchar_t c)
{
    return fn_82F6A040(str, c);
}

Culture_8265E818 *fn_8265ED50(const char *text)
{
    Iter_8265ED50 it;
    if (!text) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipCultures.cpp", 444,
                    L"pcszCulture");
    }
    it = lbl_831E7A48.cultures.begin();
    for (; fn_82668EA0(&it, lbl_831E7A48.cultures.end()); it++) {
        if (fn_8265F598((*fn_8265FA58(&it, 0))->key, text) == 0) {
            return *fn_8265FA58(&it, 0);
        }
    }
    fn_8266C438(L"The culture %S could not be found on the culture vector", text);
    return 0;
}

} // extern "C"
