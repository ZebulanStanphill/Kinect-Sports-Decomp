struct PathBuffer_82665110 {
    char buffer[0x10c];
};

class Path_82665110 : public PathBuffer_82665110
{
  public:
    Path_82665110();
    virtual ~Path_82665110();
};

extern "C" {
extern unsigned char lbl_831E7A18;
void fn_82A2A370(unsigned int error);
void fn_8266C340(const wchar_t *format, ...);
int fn_82664D80(const wchar_t *component, unsigned int kind, PathBuffer_82665110 *buffer);
int fn_8266B340(PathBuffer_82665110 *buffer);
const char *fn_82F92218(Path_82665110 *path);
unsigned int fn_82F69B70(const char *string);
int fn_82F664B0(char *destination, unsigned int capacity, const char *source);

int fn_82665110(const wchar_t *component, unsigned int kind, char *output, int capacity)
{
    if (!lbl_831E7A18) {
        fn_82A2A370(0x15);
        return -1;
    }
    if (!component)
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 0x240,
                    L"pcszComponent");
    if (!component) {
        fn_82A2A370(0x57);
        return -1;
    }

    Path_82665110 path;
    if (!fn_82664D80(component, kind, &path))
        return -1;
    if (!fn_8266B340(&path)) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 0x250,
                    L"FALSE && \"failed to verify IXLipComponent signature\"");
        fn_82A2A370(0x70c);
        return -1;
    }
    int count = fn_82F69B70(fn_82F92218(&path)) + 1;
    if (output) {
        if (capacity < count) {
            fn_82A2A370(0x7a);
            return -1;
        }
        int error = fn_82F664B0(output, capacity, fn_82F92218(&path));
        if (error)
            fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 0x261,
                        L"crterr==0");
        if (error) {
            fn_82A2A370(0x54f);
            return -1;
        }
    }
    return count;
}
}
