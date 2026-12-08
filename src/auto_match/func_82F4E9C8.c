typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float value[4];
} __vector4;

typedef struct Globals_82F4E9C8 {
    void *voices[2];  /* 0x0 */
    void *streams[2]; /* 0x8 */
    void *pending;    /* 0x10 */
} Globals_82F4E9C8;

extern Globals_82F4E9C8 lbl_83262350;
extern void *fn_82F526B8(unsigned int size);
extern void *fn_82F52850(void *mem);
extern void *fn_82F52D78(void *mem, int index);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82F51A50(void *mem, int index);
extern __vector4 *fn_82F52188(__vector4 *out, void *voice, int mode);
extern void fn_82F51AC0(void *voice, float time, int a, int b);

void fn_82F4E9C8(void)
{
    __vector4 position;
    void *mem;
    int i;

    mem = fn_82F526B8(0x8210);
    lbl_83262350.pending = mem ? fn_82F52850(mem) : 0;
    for (i = 0; i < 2; i++) {
        mem = fn_82F526B8(0xc);
        lbl_83262350.streams[i] = mem ? fn_82F52D78(mem, i) : 0;
    }
    for (i = 0; i < 2; i++) {
        mem = fn_8265C9E0(8);
        lbl_83262350.voices[i] = mem ? fn_82F51A50(mem, i) : 0;
        fn_82F52188(&position, lbl_83262350.voices[i], 1);
        fn_82F51AC0(lbl_83262350.voices[i], 0.0f, 0, 2);
    }
}
