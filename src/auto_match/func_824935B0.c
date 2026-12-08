typedef unsigned short WideChar;

extern void fn_82414950(void *target, int value, int command);
extern int fn_82358FD8(void *text, WideChar *out, int capacity, int id);
extern int fn_82528EE0(WideChar *out, int size, const WideChar *format, ...);
extern void fn_8229EC50(void *label, WideChar *primary);
extern void fn_8229ECE8(void *label, WideChar *primary, WideChar *secondary);
extern void fn_8229EE18(void *label, WideChar *primary, WideChar *secondary);
extern const int lbl_821939D8[18];

void fn_824935B0(char *screen, char *menu)
{
    WideChar secondary[1024];
    WideChar primary[1024];
    WideChar formatted[1024];
    char *view = *(char **)(screen + 0x40);
    char *state = *(char **)(view + 0x194);
    unsigned int mode;
    unsigned int count;
    int id;
    WideChar *text;
    void **label = (void **)(menu + 0x5c);

    *(int *)(state + 0x200) = 5;
    *(int *)(state + 0x208) = 0;
    *(int *)(state + 0x2a4) = 1;
    fn_82414950(*(void **)(view + 0x2b50), 0, 0x1c);

    view = *(char **)(screen + 0x40);
    fn_82358FD8(*(void **)(*(char **)(view + 0xd4) + 0x1c), primary, 1024, lbl_821939D8[6]);
    view = *(char **)(screen + 0x40);
    screen = view + 0x2b44;
    mode = *(unsigned int *)(view + 0x2b48);
    switch (mode) {
    case 2:
        id = lbl_821939D8[0];
        fn_82358FD8(*(void **)(*(char **)(view + 0xd4) + 0x1c), secondary, 1024, id);
        fn_8229ECE8(*label, primary, secondary);
        return;
    case 1:
        id = lbl_821939D8[1];
        fn_82358FD8(*(void **)(*(char **)(view + 0xd4) + 0x1c), secondary, 1024, id);
        fn_8229ECE8(*label, primary, secondary);
        return;
    case 0:
        switch (*(unsigned int *)(screen + 8)) {
        default:
            fn_82358FD8(*(void **)(*(char **)(view + 0xd4) + 0x1c), secondary, 1024, lbl_821939D8[3]);
            fn_82528EE0(formatted, 1024, secondary, *(unsigned int *)(screen + 8));
            text = formatted;
            break;
        case 1:
            fn_82358FD8(*(void **)(*(char **)(view + 0xd4) + 0x1c), secondary, 1024, lbl_821939D8[2]);
            text = secondary;
            break;
        case 0:
            fn_8229EC50(*label, primary);
            return;
        }
        fn_8229EE18(*label, primary, text);
    }
}
