typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Shared_823D1358 {
    void **object; /* 0x00 */
    void *control; /* 0x04 */
} Shared_823D1358;

extern int fn_8255C820(__vector4 *position, void *bounds);
extern char *fn_82250A18(void);
extern Shared_823D1358 *fn_822EFBF0(Shared_823D1358 *output, void *owner);
extern void fn_823F2BF0(void *self, unsigned char inside, int index, int mode, __vector4 position);
extern void fn_823D1440(void *self, unsigned char inside, int index, int mode, __vector4 position);
extern void fn_822315A0(void *control);
extern char *lbl_832975B0;

static __forceinline char *settings_823D1358(void)
{
    if (lbl_832975B0 != 0) {
        return lbl_832975B0;
    }
    return fn_82250A18();
}

typedef struct State_823D1358 {
    char pad[0x28]; /* 0x00 */
    int mode; /* 0x28 */
    int index; /* 0x2c */
    char pad30[0x50]; /* 0x30 */
    __vector4 position; /* 0x80 */
} State_823D1358;

void fn_823D1358(char *self)
{
    Shared_823D1358 shared;
    State_823D1358 *state = *(State_823D1358 **)(self + 0x9a0);
    __vector4 current = state->position;
    int index;
    int mode = state->mode;
    __vector4 position = current;
    unsigned char inside;
    char *settings;
    Shared_823D1358 *result;
    index = state->index;
    inside = fn_8255C820(&position, ((void **)self)[index + 0xa3]) != 0;
    settings = settings_823D1358();
    if ((unsigned char)settings[4] != 0) {
        if (*(void **)(self + 0x84) != 0) {
            result = fn_822EFBF0(&shared, *(void **)(self + 0x84));
            fn_823F2BF0((char *)*result->object + 0xdb0, inside, index, mode, current);
            if (shared.control != 0) {
                fn_822315A0(shared.control);
            }
        }
    } else {
        fn_823D1440(self, inside, index, mode, current);
    }
}
