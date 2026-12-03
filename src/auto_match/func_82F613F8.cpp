extern "C" {
bool fn_82F610B8(void *self, unsigned long timeout);
bool fn_82F61358(void *self);
int fn_82A1E300(void);
}

extern "C" unsigned long fn_82F613F8(void *param)
{
    while (fn_82F610B8(param, 0xFFFFFFFF)) {
        while (fn_82F61358(param))
            fn_82A1E300();
    }
    return 0;
}
