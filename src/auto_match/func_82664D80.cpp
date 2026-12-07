#define XLIP_FILE L".\\XLipComponent.cpp"
#define XLIP_ASSERT_MSG L"Assert failed. File: %s. Line: %d. Condition: %s"

struct Value {
    char pad[0x1c];
    unsigned int language[1];
};

struct Component : Value {};

struct Iterator {
    void *node;
    Iterator operator++(int);
    bool operator!=(const Iterator &other) const;
};

struct LanguageList {
    Iterator begin();
    Iterator end();
};

struct Interface;

struct Interface {
    virtual void slot0();
    virtual void slot4();
    virtual void slot8();
    virtual int getComponent(const char *, const char *, void **);
};

extern "C" {
extern unsigned char lbl_831E7A18;
extern char lbl_831E7A70[];
extern LanguageList lbl_831E7B08;
void fn_82A2A370(unsigned int error);
void fn_8266C340(const wchar_t *format, ...);
unsigned int fn_82F69B70(const char *s);
Component *fn_82665770(const char *name);
int fn_82F664B0(char *dst, unsigned int size, const char *src);
int fn_82F69CA0(char *s, unsigned int size);
unsigned int *fn_8265FA58(Iterator *, unsigned int);
const unsigned int **fn_8265CF50(void *, unsigned int);
const char *fn_8265F570(const unsigned int *);
Interface *fn_82665B90(Component *, const char *);
}

extern "C" int fn_82664D80(const char *pcszComponent, const char *pcszLanguage, void **pComponentOut)
{
    struct State {
        char language[88];
        const char *pcszFoundLanguage;
        Interface *found;
        Component *pComponent;
        int ret;
        Iterator it;
    } state;

    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return 0;
    }
    if (pcszComponent == 0)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x1f3, L"pcszComponent");
    if (pcszComponent == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (pComponentOut == 0)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x1fa, L"pComponentOut");
    if (pComponentOut == 0) {
        fn_82A2A370(0x57);
        return 0;
    }

    state.pComponent = fn_82665770(pcszComponent);
    if (state.pComponent == 0)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x202, L"pComponent");
    if (state.pComponent == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (pcszLanguage != 0 && fn_82F69B70(pcszLanguage) >= 85)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x20b,
                    L"pcszLanguage == NULL || strlen(pcszLanguage) < XLIPMAXCULTURE");
    if (pcszLanguage != 0 && fn_82F69B70(pcszLanguage) >= 85) {
        fn_82A2A370(0x57);
        return 0;
    }

    if (pcszLanguage == 0) {
        state.language[0] = 0;
    } else {
        state.ret = fn_82F664B0(state.language, 85, pcszLanguage);
        if (state.ret != 0)
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x213, L"ret==0");
        state.ret = fn_82F69CA0(state.language, 85);
        if (state.ret != 0)
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x213, L"ret==0");
    }

    state.found = 0;
    state.pcszFoundLanguage = 0;
    if (pcszLanguage == 0) {
        for (state.it = lbl_831E7B08.begin(); state.it != lbl_831E7B08.end(); state.it++) {
            state.pcszFoundLanguage = fn_8265F570(*fn_8265CF50(lbl_831E7A70 + 4, *fn_8265FA58(&state.it, 0)));
            state.found = fn_82665B90(state.pComponent, state.pcszFoundLanguage);
            if (state.found != 0)
                break;
        }
    } else {
        state.pcszFoundLanguage = state.language;
        state.found = fn_82665B90(state.pComponent, state.language);
    }
    if (state.found == 0) {
        fn_82A2A370(0x490);
        return 0;
    }
    if (state.pcszFoundLanguage == 0)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x22e, L"pcszFoundLanguage");
    return state.found->getComponent(fn_8265F570(state.pComponent->language), state.pcszFoundLanguage,
                                     pComponentOut);
}
