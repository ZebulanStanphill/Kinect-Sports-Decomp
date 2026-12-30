typedef struct State_82484EE0 {
    unsigned int menuId;
    int pad04[6];
    int value1c;
    int value20;
    unsigned char pad24[0x434 - 0x24];
    char str434[0x100];
    char str534[0x100];
    char str634[0x100];
    char str734[0x100];
} State_82484EE0;

extern int *fn_8225F160(void);
extern char *fn_8225F670(void);
extern int fn_8225FDE0(int id, int flag);
extern void fn_82485238(int option);
extern void fn_82485358(char *out, unsigned int option);
extern int fn_82526C70(char *dst, unsigned int cap, const char *fmt, ...);
extern unsigned char fn_82E1CAD0(int id);
extern void fn_82E1CB08(const char *key, const char *val, void *ctx);
extern void fn_82E1CB88(const char *key, int val);
extern void fn_82E1CC60(const char *key, float val);
extern void fn_82E1CCA8(void);
extern int fn_82F64020(char *dst, unsigned int cap, const char *src);

extern char lbl_821BD808[];

static __forceinline void copyStr(char *dst, const char *src)
{
    char *end = dst + 0x100;
    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end) {
        dst[-1] = 0;
    }
}

void fn_82484EE0(State_82484EE0 *self, unsigned int option, unsigned int *menuId, int *value, const char *tag,
                 float elapsed)
{
    char optionName[0x40];

    optionName[0] = 0;
    if (option <= 0x4b) {
        fn_82485358(optionName, option);
    } else {
        fn_82F64020(optionName, 0x40, "Unknown");
    }

    if (*fn_8225F670() != '\0' && fn_8225FDE0(0x6b, 1) == 0 && fn_82E1CAD0(0x6b) != 0) {
        char menuIdBuf[16];
        fn_82E1CC60("TimeSinceStateEntered", elapsed);
        fn_82E1CB08("Option", optionName, 0);
        fn_82526C70(menuIdBuf, 10, "0x%08x", *menuId);
        fn_82E1CB08("MenuId", menuIdBuf, 0);
        fn_82E1CB88("Menu", 1);
        fn_82E1CB08("Tag", tag, 0);
        fn_82E1CCA8();
    }

    switch ((int)option) {
    case 1:
        copyStr(self->str434, tag);
        if (value != 0) {
            self->value1c = *value;
        } else {
            self->value1c = 0;
        }
        if (*fn_8225F160() != 2) {
            fn_82526C70(self->str534, 0x100, "sport_bowling");
            fn_82526C70(self->str634, 0x100, "bowling_mini2");
            fn_82526C70(self->str734, 0x100, lbl_821BD808);
        }
        break;
    case 2:
        copyStr(self->str434, tag);
        if (value != 0) {
            self->value1c = *value;
        } else {
            self->value1c = 0;
        }
        copyStr(self->str534, "sport_bowling");
        copyStr(self->str634, "bowling_main");
        break;
    case 3:
        copyStr(self->str434, tag);
        if (value != 0) {
            self->value1c = *value;
        } else {
            self->value1c = 0;
        }
        break;
    default:
        if ((int)option > 3 && ((int)option <= 0x18 || ((int)option > 0x19 && (int)option <= 0x1e))) {
            copyStr(self->str634, tag);
            if (value != 0) {
                self->value20 = *value;
            }
        }
        break;
    }

    fn_82485238(option);
    if (menuId != 0 && *menuId != 0) {
        self->menuId = *menuId;
    }
}
