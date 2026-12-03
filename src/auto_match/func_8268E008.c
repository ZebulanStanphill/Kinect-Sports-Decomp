#define __lwsync() __emit(0x7C2004AC)

extern void fn_8268DEB8(void);

/* volatile: once-initialised flag of a double-checked lock; fn_8268DEB8 reads it
   with the same load + lwsync acquire and sets it under an lwarx/stwcx. lock. */
extern volatile unsigned int lbl_831E928C;

typedef struct Tables_8268E008 {
    unsigned int pad;
    unsigned short index[(0x400 - 4) / 2];
    unsigned int values[1024];
} Tables_8268E008;

extern Tables_8268E008 lbl_831E7E80;

unsigned int fn_8268E008(unsigned int code)
{
    unsigned int initialised;
    unsigned int base;
    unsigned int result;

    initialised = lbl_831E928C;
    __lwsync();
    if (initialised == 0) {
        fn_8268DEB8();
    }
    base = lbl_831E7E80.index[code >> 3];
    if (base == 0) {
        result = 0;
    } else {
        result = lbl_831E7E80.values[(code & 7) + base];
    }
    return result;
}
