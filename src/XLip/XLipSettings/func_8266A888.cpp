// Build the language search order from the selected culture, its parent and configured languages.
struct ConstIter_8266A888 {
    void *ptr;
};

struct Iter_8266A888 : ConstIter_8266A888 {};

struct Vector_8266A888 {
    void *first;
    void *last;
    void *capacity;

    Iter_8266A888 begin();
    Iter_8266A888 end();
};

struct Settings_8266A888 {
    int unused;
    Vector_8266A888 values;
};

struct Locale_8266A888 {
    unsigned int size;
    char name[0x58];
};

struct Culture_8266A888 {
    char pad0[0x3c];
    char parent[0x1c]; /* 0x3c: std::string */
};

extern "C" Settings_8266A888 lbl_831E7A70;
extern "C" Locale_8266A888 lbl_831E7A98;
extern "C" Settings_8266A888 lbl_831E7AF4;
extern "C" Vector_8266A888 lbl_831E7B08;
extern "C" void fn_8266C340(const wchar_t *format, ...);
extern "C" unsigned int fn_8265CF70(Vector_8266A888 *values);
extern "C" void fn_826660E8(Vector_8266A888 *self, unsigned int count);
extern "C" void fn_8266AA68(Vector_8266A888 *self);
extern "C" int fn_82665A98(const char *language);
extern "C" void fn_8266AC20(Vector_8266A888 *self, int value);
extern "C" Culture_8266A888 *fn_8265ED50(const char *language);
extern "C" const char *fn_8265F570(void *string);
extern "C" void fn_82666560(Vector_8266A888 *self, const int *value);
extern "C" unsigned char fn_82668EA0(const ConstIter_8266A888 *left, const ConstIter_8266A888 &right);
extern "C" Iter_8266A888 *fn_8265D3D0(Iter_8266A888 *it);
extern "C" void **fn_8265FA58(const ConstIter_8266A888 *it, int index);

extern "C" void fn_8266A888(void)
{
    struct State {
        int count;
        Iter_8266A888 it;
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
