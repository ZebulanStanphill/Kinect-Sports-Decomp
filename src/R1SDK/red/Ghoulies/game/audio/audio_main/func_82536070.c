// audioMainCueSetGlobalStateValue (audio_main.cpp): resolves a state group by name and sets its state.
typedef struct String_82536070 {
    int words[7];
} String_82536070;

typedef struct Variant_82536070 {
    int words[9];
} Variant_82536070;

typedef struct Audio_82536070 Audio_82536070;

typedef struct AudioVtbl_82536070 {
    void *slots[2];
    int (*SetGlobalState)(Audio_82536070 *self, Variant_82536070 *group, Variant_82536070 *state); /* 0x08 */
} AudioVtbl_82536070;

struct Audio_82536070 {
    AudioVtbl_82536070 *vt;
};

typedef struct Logger_82536070 Logger_82536070;

typedef struct LoggerVtbl_82536070 {
    void *slots[2];
    void (*Log)(Logger_82536070 *self, const char *file, int line, const char *message); /* 0x08 */
} LoggerVtbl_82536070;

struct Logger_82536070 {
    LoggerVtbl_82536070 *vt;
};

extern void fn_82864848(Variant_82536070 *self);
extern void fn_82864898(Variant_82536070 *self);
extern Variant_82536070 *fn_82864988(Variant_82536070 *self, void *source);
extern String_82536070 *fn_82230110(String_82536070 *self, const char *text);
extern void fn_82230300(String_82536070 *self, unsigned char built, unsigned int size);
extern int fn_822A89B8(int table, int kind, String_82536070 *name, Variant_82536070 *result);
extern Audio_82536070 *lbl_8327F848;
extern Logger_82536070 *lbl_8327F868;
extern int lbl_8327F878;

void fn_82536070(const char *groupName, void *stateValue)
{
    String_82536070 name;
    Variant_82536070 group;
    Variant_82536070 state;
    unsigned char failed;
    int table;

    fn_82864848(&group);
    table = lbl_8327F878;
    failed = fn_822A89B8(table, 4, fn_82230110(&name, groupName), &group) < 0;
    fn_82230300(&name, 1, 0);
    if (failed) {
        lbl_8327F868->vt->Log(
            lbl_8327F868, "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
            0x881, "Failed to audioMainCueSetGlobalStateValue : Invalid StateGroup passed in\n");
    } else {
        failed = lbl_8327F848->vt->SetGlobalState(lbl_8327F848, &group, fn_82864988(&state, stateValue)) < 0;
        fn_82864898(&state);
        if (failed) {
            lbl_8327F868->vt->Log(
                lbl_8327F868, "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp",
                0x889, "Failed to audioMainCueSetGlobalStateValue : SetGlobalState Failed\n");
        }
    }
    fn_82864898(&group);
}
