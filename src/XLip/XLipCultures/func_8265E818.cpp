/* XLipCultures.cpp: parses one line of the culture definition file ("id, sublanguage, name, description
 * [, language [, version]]") and adds the culture it describes to the culture vector. */

#define XLIP_FILE L".\\XLipCultures.cpp"
#define XLIP_ASSERT_MSG L"Assert failed. File: %s. Line: %d. Condition: %s"
#define XLIPLANGUAGE_MAXVERSION 0xffff
#define XLIPMAXCULTURE 0x55

class Culture_8265E818
{
  public:
    static void *operator new(unsigned int size);
    Culture_8265E818(unsigned short id, unsigned short subLanguage, wchar_t *name, wchar_t *description,
                     wchar_t *language, unsigned short version);

    char data[0x5c];
};

struct CultureVector_8265E818 {
    Culture_8265E818 **first;
    Culture_8265E818 **last;
    Culture_8265E818 **end;
};

struct Globals_8265E818 {
    int unused;
    CultureVector_8265E818 cultures; /* 0x4 */
};

extern "C" {
extern char lbl_831E7A1C[];
extern Globals_8265E818 lbl_831E7A48;
extern wchar_t *lbl_83153FD4;

extern void fn_82A2A370(unsigned int error);
extern void fn_8266C340(const wchar_t *format, ...);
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
extern unsigned int fn_8265D3F0(CultureVector_8265E818 *self);
extern unsigned int *fn_8265CF50(void *self, unsigned int index);
extern void fn_826660E8(CultureVector_8265E818 *self, unsigned int count);
extern void fn_8265F608(CultureVector_8265E818 *self, Culture_8265E818 *const *value);
}

extern "C" int fn_8265E818(wchar_t *pwszLine, void *pvInfo)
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
