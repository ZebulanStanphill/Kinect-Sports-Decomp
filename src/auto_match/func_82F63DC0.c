typedef int (*ExitFn_82F63DC0)(void);

extern ExitFn_82F63DC0 *__onexitbegin;
extern ExitFn_82F63DC0 *__onexitend;
extern void _lockexit(void);
extern void _unlockexit(void);
extern unsigned int _msize(void *block);
extern void *realloc(void *block, unsigned int size);

ExitFn_82F63DC0 _onexit(ExitFn_82F63DC0 func)
{
    ExitFn_82F63DC0 result;

    _lockexit();
    __try {
        ExitFn_82F63DC0 *end = __onexitend;
        ExitFn_82F63DC0 *begin = __onexitbegin;
        unsigned int needed;
        unsigned int capacity;
        unsigned int grow;
        ExitFn_82F63DC0 *table;

        if (end < begin || (needed = (unsigned int)((char *)end - (char *)begin) + sizeof(ExitFn_82F63DC0)) <
                               sizeof(ExitFn_82F63DC0)) {
            result = 0;
            __leave;
        }
        capacity = _msize(begin);
        if (capacity < needed) {
            grow = capacity < 0x800 ? capacity : 0x800;
            if (capacity + grow < capacity ||
                (table = (ExitFn_82F63DC0 *)realloc(begin, capacity + grow)) == 0) {
                if (capacity + 16 < capacity ||
                    (table = (ExitFn_82F63DC0 *)realloc(begin, capacity + 16)) == 0) {
                    result = 0;
                    __leave;
                }
            }
            __onexitbegin = table;
            end = table + (end - begin);
        }
        *end = func;
        result = func;
        __onexitend = end + 1;
    } __finally {
        _unlockexit();
    }
    return result;
}
