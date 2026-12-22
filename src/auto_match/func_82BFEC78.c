#include <string.h>

typedef struct Info_82BFEC78 {
    int f0;
    int f4;
    float f8;
    int fc;
} Info_82BFEC78;

extern int fn_828D45F8(unsigned int handle);
extern int fn_823AA370(unsigned int handle);
extern float fn_82C00470(unsigned int handle);
extern int fn_823AA378(unsigned int handle);

int fn_82BFEC78(int *self, Info_82BFEC78 *out)
{
    int *obj1 = 0;
    int *obj2 = 0;
    unsigned int handle = 0;
    int hr;

    memset(out, 0, sizeof(*out));
    hr = (*(int (**)())(*self + 0x74))(self, &obj1);
    if (hr >= 0) {
        if (obj1 != 0) {
            hr = (*(int (**)())(*obj1 + 0x3c))(obj1, 0, &obj2, 0);
        }
        if (hr >= 0) {
            if (obj2 != 0) {
                hr = (*(int (**)())(*obj2 + 0x5c))(obj2, &handle);
            }
            if (hr >= 0 && handle != 0) {
                out->f0 = fn_828D45F8(handle);
                out->f4 = fn_823AA370(handle);
                out->f8 = fn_82C00470(handle);
                out->fc = fn_823AA378(handle);
            }
        }
    }
    if (obj1 != 0) {
        (*(int (**)())(*obj1 + 8))(obj1);
        obj1 = 0;
    }
    if (obj2 != 0) {
        (*(int (**)())(*obj2 + 8))(obj2);
    }
    return hr;
}
