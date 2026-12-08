typedef struct Request_829C9FE0 {
    int active;
    int unknown;
    char data[120];
} Request_829C9FE0;

extern int lbl_83215000[];
extern int (*lbl_8315C3E8)(void *);
extern long _InterlockedIncrement(long *);
extern long _InterlockedDecrement(long *);
extern void KeSetEvent(void *, int, int);

int fn_829C9FE0(void)
{
    unsigned int offset;
    int hr = 0;
    if ((unsigned int)lbl_83215000[0x64 / 4]) {
        Request_829C9FE0 *request = (Request_829C9FE0 *)&lbl_83215000[0x288 / 4];
        lbl_83215000[0x284 / 4] = 0;
        for (offset = 0; offset < 0x200;
             offset += 0x80, request = (Request_829C9FE0 *)((char *)request + 0x80)) {
            if (!lbl_83215000[6]) {
                request->active = 1;
                _InterlockedIncrement((long *)&lbl_83215000[0x280 / 4]);
                hr = lbl_8315C3E8((char *)request + 8);
                if (hr == 0x103)
                    hr = 0;
                else if (hr) {
                    request->active = 0;
                    if (_InterlockedDecrement((long *)&lbl_83215000[0x280 / 4]) == 0) {
                        __emit(0x7C0004AC);
                        KeSetEvent(&lbl_83215000[0x618 / 4], 1, 0);
                    }
                }
            } else {
                hr = 0xc000004b;
            }
            if (hr < 0)
                break;
        }
    }
    return hr;
}
