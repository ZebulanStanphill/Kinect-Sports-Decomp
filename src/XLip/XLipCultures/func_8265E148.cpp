#include <string.h>

#define XLIP_FILE L".\\XLipCultures.cpp"
#define XLIP_ASSERT_MSG L"Assert failed. File: %s. Line: %d. Condition: %s"

struct Culture_8265E148 {
    char pad[0x20];
    char name[0x1c];        /* 0x20 */
    char displayName[0x1c]; /* 0x3c */
    unsigned short lcid;    /* 0x58 */
};

extern "C" {
extern unsigned char lbl_831E7A18;
extern const char *lbl_83153FD0;
void fn_82A2A370(unsigned int error);
void fn_8266C340(const wchar_t *format, ...);
void fn_82F96710(const wchar_t *format, ...);
int fn_82F664B0(char *dst, unsigned int size, const char *src);
int fn_82F69CA0(char *s, unsigned int size);
Culture_8265E148 *fn_8265ED50(const char *name);
const void *fn_8265F5E0(const char *s);
const void *fn_8265F570(const char *s);
int fn_8265DED8(const char *s);
int fn_8265F598(const char *a, const char *b);
}

extern "C" int fn_8265E148(const char *pcszCultureName, int type, void *pbBuffer, int cbBuffer)
{
    struct State {
        int size;
        const void *data;
        Culture_8265E148 *culture;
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
