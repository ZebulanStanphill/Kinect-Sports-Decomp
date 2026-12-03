typedef struct ThreadData_82F6FBA8 {
    unsigned int id;
    int handle;
    int error;
    char pad0C[8];
    unsigned int randomSeed;
    char pad18[0x44];
    const void *locale;
} ThreadData_82F6FBA8;

typedef struct Callback_82F6FBA8 {
    char link[8];
    void (*callback)(void);
} Callback_82F6FBA8;

extern int lbl_831BB900;
extern const char lbl_8216A9E0[];
extern Callback_82F6FBA8 lbl_832633F4;
extern void fn_82F6CB70(void);
extern int fn_82F71B08(void);
extern int KeTlsAlloc(void);
extern int KeTlsSetValue(int index, void *value);
extern void *fn_82F6E1C8(unsigned int count, unsigned int size);
extern unsigned int fn_82A1BB18(void);
extern void fn_82F84350(void);
extern void fn_82A1EA08(Callback_82F6FBA8 *callback, int enable);
extern void fn_82F6F8F8(void);

int _mtinit(void)
{
    ThreadData_82F6FBA8 *data;
    int index;

    fn_82F6CB70();
    if (fn_82F71B08() != 0) {
        index = KeTlsAlloc();
        lbl_831BB900 = index;
        if (index != -1 && (data = fn_82F6E1C8(1, 0xc4)) != 0 && KeTlsSetValue(index, data) != 0) {
            data->error = 0;
            data->locale = lbl_8216A9E0;
            data->randomSeed = 1;
            data->id = fn_82A1BB18();
            data->handle = -1;
            lbl_832633F4.callback = fn_82F84350;
            fn_82A1EA08(&lbl_832633F4, 1);
            return 1;
        }
    }
    fn_82F6F8F8();
    return 0;
}
