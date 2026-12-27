/* XLipComponent.cpp: creates a root for a path and registers it */

#define XLIP_FILE L".\\XLipComponent.cpp"
#define XLIP_ASSERT_MSG L"Assert failed. File: %s. Line: %d. Condition: %s"

class Root_82664070
{
  public:
    static void *operator new(unsigned int size);
    Root_82664070(const char *path);
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual ~Root_82664070(); /* 0x1c */

    char data[0x10c];
};

extern "C" {
extern unsigned char lbl_831E7A18;

extern void fn_82A2A370(unsigned int error);
extern void fn_8266C340(const wchar_t *format, ...);
extern unsigned int fn_82F69B70(const char *s);
extern int fn_82F664B0(char *dst, unsigned int size, const char *src);
extern void fn_82665488(char *path);
extern int fn_826642E0(Root_82664070 *pRoot);
}

extern "C" int fn_82664070(const char *pcszPath)
{
    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return 0;
    }
    if (!pcszPath) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x19, L"pcszPath");
    }
    if (pcszPath == 0) {
        fn_82A2A370(0x57);
        return 0;
    }

    int ret;
    unsigned int len = fn_82F69B70(pcszPath);
    if (!(len > 0)) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x24, L"len > 0");
    }
    if (!(len < 260)) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x25, L"len < MAX_PATH");
    }
    if (len == 0 || len >= 260) {
        fn_82A2A370(0xa1);
        return 0;
    }

    /* szPath sits above len in the frame: a block-scope buffer */
    {
        char szPath[260];
        ret = fn_82F664B0(szPath, 260, pcszPath);
        if (ret != 0) {
            if (!((ret == 0) && "failed to copy path to internal buffer")) {
                fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x33,
                            L"(ret==0) && \"failed to copy path to internal buffer\"");
            }
            fn_82A2A370(0x54f);
            return 0;
        }
        fn_82665488(szPath);

        Root_82664070 *pRoot = new Root_82664070(szPath);
        if (!(pRoot != 0)) {
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x3b, L"pRoot != NULL");
        }
        if (pRoot == 0) {
            fn_82A2A370(0xe);
            return 0;
        }
        if (fn_826642E0(pRoot) == 0) {
            delete pRoot;
            return 0;
        }
        return 1;
    }
}
