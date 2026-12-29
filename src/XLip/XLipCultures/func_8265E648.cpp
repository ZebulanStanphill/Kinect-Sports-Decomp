typedef struct CultureInfo_8265E648 {
    char pad0[0x1c];
    unsigned short version; /* 0x1c */
} CultureInfo_8265E648;

extern "C" void fn_82A2A370(unsigned int error);
extern "C" void fn_8266C340(const wchar_t *format, ...);
extern "C" void fn_8266C438(const wchar_t *format, ...);
extern "C" void fn_82661898(wchar_t *text);
extern "C" wchar_t *fn_82F69960(wchar_t *text, const wchar_t *delimiters, wchar_t **context);
extern "C" int fn_82F6ADA8(const wchar_t *a, const wchar_t *b);
extern "C" unsigned long fn_82F69F38(const wchar_t *text, wchar_t **end, int base);

/* Parses one "version=N" line of a culture file into the culture info. */
extern "C" int fn_8265E648(wchar_t *pwszLine, void *pvInfo)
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
            CultureInfo_8265E648 *info;
            wchar_t *context;
            wchar_t *value;
        } st;
        st.info = (CultureInfo_8265E648 *)pvInfo;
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
