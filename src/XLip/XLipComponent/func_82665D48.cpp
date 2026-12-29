struct LangVersion_82665D48 {
    unsigned short major; /* 0x00 */
    unsigned short minor; /* 0x02 */
};

extern "C" void fn_8266C340(const wchar_t *, ...);
extern "C" void fn_8266C438(const wchar_t *format, ...);
extern "C" void fn_82A2A370(unsigned int error);
extern "C" void fn_82667720(char *text);
extern "C" char *fn_82F68958(char *text, const char *delimiters, char **context);
extern "C" unsigned long fn_82F6A3F0(const char *text, char **end, int base);
extern "C" int stricmp(const char *a, const char *b);

// Parses one "key=value" line of lang.ini into the version record.
extern "C" int fn_82665D48(char *pszLine, void *pvInfo)
{
    char *pszKey;
    char *pszContext;
    LangVersion_82665D48 *pInfo;
    char *pszValue;

    if (!(pszLine && pvInfo)) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 1000,
                    L"pszLine && pvInfo");
    }
    if (!pszLine || !pvInfo) {
        fn_82A2A370(0x57);
        return 0;
    }
    pInfo = (LangVersion_82665D48 *)pvInfo;
    fn_82667720(pszLine);
    if (*pszLine == '\0') {
        fn_82A2A370(0x10d2);
        return 0;
    }
    if (*pszLine == ';') {
        fn_82A2A370(0x10d2);
        return 0;
    }
    char chSep[2] = "=";
    pszContext = 0;
    pszKey = fn_82F68958(pszLine, chSep, &pszContext);
    pszValue = fn_82F68958(0, chSep, &pszContext);
    if (!pszKey || !pszValue) {
        fn_8266C438(L"Wrong line found in lang.ini: %S", pszLine);
        fn_82A2A370(0xb);
        return 0;
    }
    fn_82667720(pszKey);
    fn_82667720(pszValue);
    if (stricmp("versionmajor", pszKey) == 0) {
        unsigned long ulMajor = fn_82F6A3F0(pszValue, 0, 0);
        if (ulMajor == 0 || ulMajor > 0xffff) {
            fn_8266C438(L"Invalid major version found in lang.ini: %S", pszValue);
            fn_82A2A370(0xb);
            return 0;
        }
        pInfo->major = (unsigned short)ulMajor;
    } else if (stricmp("versionminor", pszKey) == 0) {
        unsigned long ulMinor = fn_82F6A3F0(pszValue, 0, 0);
        if (ulMinor == 0 || ulMinor > 0xffff) {
            fn_8266C438(L"Invalid major version found in lang.ini: %S", pszValue);
            fn_82A2A370(0xb);
            return 0;
        }
        pInfo->minor = (unsigned short)ulMinor;
    } else {
        fn_8266C438(L"Unknown key found in lang.ini: %S", pszKey);
        fn_82A2A370(0xb);
        return 0;
    }
    return 1;
}
