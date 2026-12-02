/* XLipComponent.cpp: registers a component under a name and a relative path */

#define XLIP_FILE L".\\XLipComponent.cpp"
#define XLIP_ASSERT_MSG L"Assert failed. File: %s. Line: %d. Condition: %s"

class Component_82664518
{
  public:
    static void *operator new(unsigned int size);
    Component_82664518(const char *name, const char *path);

    char data[0x48];
};

struct ComponentVector_82664518 {
    Component_82664518 **first;
    Component_82664518 **last;
    Component_82664518 **end;
};

struct Globals_82664518 {
    int unused;
    ComponentVector_82664518 components; /* 0x4 */
};

extern "C" {
extern unsigned char lbl_831E7A18;
extern char lbl_831E7A1C[];
extern Globals_82664518 lbl_831E7A84;

extern void fn_82A2A370(unsigned int error);
extern void fn_8266C340(const wchar_t *format, ...);
extern void fn_8266C438(const wchar_t *format, ...);
extern int fn_82F69B70(const char *s);
extern void *fn_82665770(const char *name);
extern void fn_82667010(char *dst, const char *src);
extern void fn_82665488(char *path);
extern void *fn_82665868(const char *path);
extern char *fn_8257B0F8(const char *s, int c);
extern char *fn_8247E6E0(const char *s, const char *sub);
extern unsigned int fn_8265D3F0(ComponentVector_82664518 *self);
extern unsigned int *fn_8265CF50(void *self, unsigned int index);
extern void fn_826660E8(ComponentVector_82664518 *self, unsigned int count);
extern void fn_82666560(ComponentVector_82664518 *self, Component_82664518 *const *value);
}

extern "C" int fn_82664518(const char *pcszName, const char *pcszPath)
{
    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return 0;
    }
    if (!pcszName) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xb4, L"pcszName");
    }
    if (!pcszPath) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xb5, L"pcszPath");
    }
    if (pcszName == 0 || pcszPath == 0) {
        fn_82A2A370(0x57);
        return 0;
    }

    int len = fn_82F69B70(pcszName);
    if (!(len > 0 && "component name can't be an empty string")) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xbf,
                    L"len > 0 && \"component name can't be an empty string\"");
    }
    if (!(len > 0)) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (fn_82665770(pcszName) != 0) {
        fn_8266C438(L"The component with name \"%S\" is already registered", pcszName);
        fn_82A2A370(0xb7);
        return 0;
    }

    len = fn_82F69B70(pcszPath);
    if (!(len > 0 && "component relative path can't be an empty string")) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xd4,
                    L"len > 0 && \"component relative path can't be an empty string\"");
    }
    if (!(len > 0)) {
        fn_82A2A370(0xa1);
        return 0;
    }
    if (!(len < 260 && "component relative path length should be < MAX_PATH")) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xdb,
                    L"len < MAX_PATH && \"component relative path length should be < MAX_PATH\"");
    }
    if (!(len < 260)) {
        fn_82A2A370(0xa1);
        return 0;
    }

    /* szPath sits above len in the frame (len at 0x50, szPath at 0x60): a block-scope buffer */
    {
        char szPath[260];
        fn_82667010(szPath, pcszPath);
        fn_82665488(szPath);
        if (fn_82665868(szPath) != 0) {
            fn_8266C438(L"There is already a component registered against: %S", szPath);
            fn_82A2A370(0xb7);
            return 0;
        }
        if (fn_8257B0F8(szPath, '*') != 0 && fn_8247E6E0(szPath, "*.") == 0) {
            fn_82A2A370(0xa1);
            return 0;
        }

        Component_82664518 *pComponent = new Component_82664518(pcszName, szPath);
        if (!(pComponent != 0)) {
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xfb, L"pComponent != NULL");
        }
        if (pComponent == 0) {
            fn_82A2A370(0xe);
            return 0;
        }

        if (fn_8265D3F0(&lbl_831E7A84.components) == 0) {
            fn_826660E8(&lbl_831E7A84.components, *fn_8265CF50(lbl_831E7A1C, 3));
        }
        fn_82666560(&lbl_831E7A84.components, &pComponent);
        return 1;
    }
}
