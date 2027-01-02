struct ConstIter_8266A628 {
    void *ptr;
};

struct Iter_8266A628 : ConstIter_8266A628 {
    Iter_8266A628 operator++(int);
};

struct Vector_8266A628 {
    void *first;
    void *last;
    void *capacity;
    int allocator;

    Iter_8266A628 begin();
    Iter_8266A628 end();
};

struct Settings_8266A628 {
    int unused;
    Vector_8266A628 values;
};

struct Locale_8266A888 {
    unsigned int size;
    char name[0x58];
};

struct Culture_8266A888 {
    char pad0[0x3c];
    char parent[0x1c]; /* 0x3c: std::string */
};

struct String_8266A808 {
    char data[0x1c];
};

extern "C" {
extern unsigned char lbl_831E7A18;
extern Settings_8266A628 lbl_831E7A70;
extern Locale_8266A888 lbl_831E7A98;
extern Settings_8266A628 lbl_831E7AF4;
extern Vector_8266A628 lbl_831E7B08;
extern const char *lbl_83153FD8;

void fn_82A2A370(unsigned int error);
void fn_8266C340(const wchar_t *format, ...);
int fn_82F6A3F8(void *, unsigned int, const void *, unsigned int);
unsigned char fn_82668EA0(const ConstIter_8266A628 *, const ConstIter_8266A628 &);
const char **fn_82663BE8(const ConstIter_8266A628 *);
int fn_8265F598(const void *string, const char *text);
Culture_8266A888 *fn_8265ED50(const char *language);
void *fn_8265C9E0(unsigned int size);
void *fn_8265D7D0(void *self, const char *language);
void fn_8265F608(Vector_8266A628 *self, void **element);
unsigned int fn_8265DED8(void *string);
const char *fn_8265F570(void *string);
void fn_826660E8(Vector_8266A628 *self, unsigned int count);
void fn_8266ACB8(Settings_8266A628 *g, int value);
int fn_82A1E230(void); /* XGetLanguage */
int fn_82A1D7A8(void); /* XGetLocale */
String_8266A808 *fn_8265F4B8(String_8266A808 *result, int a, int b);
const char *fn_8223F658(String_8266A808 *s);
void fn_82230180(String_8266A808 *s);
unsigned int fn_8265CF70(Vector_8266A628 *values);
void fn_8266AA68(Vector_8266A628 *self);
int fn_82665A98(const char *language);
void fn_8266AC20(Vector_8266A628 *self, int value);
void fn_82666560(Vector_8266A628 *self, const int *value);
Iter_8266A628 *fn_8265D3D0(Iter_8266A628 *it);
void **fn_8265FA58(const ConstIter_8266A628 *it, int index);

unsigned int fn_8266A4E8(unsigned int *settings)
{
    int status;
    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return 0;
    }
    if (settings == 0) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipSettings.cpp", 0x98,
                    L"pSettings!=NULL");
    }
    if (settings == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (*settings != 0x5c) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipSettings.cpp", 0x9f,
                    L"pSettings->cbSize == sizeof(XLIPUSERSETTINGS)");
    }
    if (*settings != 0x5c) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (lbl_831E7A98.size != 0x5c) {
        fn_82A2A370(0xd);
        return 0;
    }
    status = fn_82F6A3F8(settings, *settings, &lbl_831E7A98, lbl_831E7A98.size);
    if (status != 0) {
        fn_82A2A370(0x54f);
        return 0;
    }
    return 1;
}

int fn_8266A628(const char *language)
{
    if (!language) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipSettings.cpp", 305,
                    L"pcszLanguage");
    }
    Iter_8266A628 it = lbl_831E7AF4.values.begin();
    for (; fn_82668EA0(&it, lbl_831E7AF4.values.end()); it++) {
        if (fn_8265F598(*fn_82663BE8(&it), language) == 0) {
            return 1;
        }
    }
    return 0;
}

void fn_8266A700(const char *language)
{
    Culture_8266A888 *culture;

    if (language == 0) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipSettings.cpp", 0x140,
                    L"pcszLanguage");
    }
    if (fn_8266A628(language) != 0) {
        return;
    }
    culture = fn_8265ED50(language);
    if (culture != 0) {
        void *languageObject;
        void *storage;
        void *object;

        storage = fn_8265C9E0(0x1c);
        if (storage != 0) {
            object = fn_8265D7D0(storage, language);
        } else {
            object = 0;
        }
        languageObject = object;
        fn_8265F608(&lbl_831E7AF4.values, &languageObject);
        if (fn_8265DED8(culture->parent) != 0 && fn_8265F598(culture->parent, lbl_83153FD8) != 0) {
            fn_8266A700(fn_8265F570(culture->parent));
        }
    }
}

int fn_8266A808(void)
{
    String_8266A808 text;
    int dwLocale;
    int dwLanguage;
    int result;

    fn_826660E8(&lbl_831E7AF4.values, 4);
    fn_8266ACB8(&lbl_831E7AF4, 1);
    dwLanguage = fn_82A1E230();
    dwLocale = fn_82A1D7A8();
    fn_8265F4B8(&text, dwLanguage, dwLocale);
    fn_8266A700(fn_8223F658(&text));
    result = 1;
    fn_82230180(&text);
    return result;
}

// Build the language search order from the selected culture, its parent and configured languages.
void fn_8266A888(void)
{
    struct State {
        int count;
        Iter_8266A628 it;
        int index;
        Culture_8266A888 *culture;
    } st;

    fn_826660E8(&lbl_831E7B08, fn_8265CF70(&lbl_831E7A70.values));
    fn_8266AA68(&lbl_831E7B08);
    if (lbl_831E7A98.size == 0x5c) {
        st.index = fn_82665A98(lbl_831E7A98.name);
        if (st.index >= 0) {
            fn_8266AC20(&lbl_831E7B08, st.index);
            st.culture = fn_8265ED50(lbl_831E7A98.name);
            if (!st.culture) {
                fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipSettings.cpp",
                            0x1e2, L"pCulture");
            }
            if (st.culture) {
                st.index = fn_82665A98(fn_8265F570(st.culture->parent));
                if (st.index >= 0) {
                    fn_82666560(&lbl_831E7B08, &st.index);
                }
            }
        }
    }
    for (st.it = lbl_831E7AF4.values.begin(); fn_82668EA0(&st.it, lbl_831E7AF4.values.end());
         fn_8265D3D0(&st.it)) {
        st.index = fn_82665A98(fn_8265F570(*fn_8265FA58(&st.it, 0)));
        if (st.index >= 0) {
            fn_8266AC20(&lbl_831E7B08, st.index);
        }
    }
    st.count = fn_8265CF70(&lbl_831E7A70.values);
    for (st.index = 0; st.index < st.count; st.index++) {
        fn_8266AC20(&lbl_831E7B08, st.index);
    }
}

} // extern "C"
