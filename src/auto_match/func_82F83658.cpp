extern "C" {
void __cdecl _lock(int locknum);
void __cdecl _unlock(int locknum);
int fn_82F832D0(int arg);
}

extern "C" int fn_82F83658(int arg)
{
    int result;

    _lock(6);
    __try {
        result = fn_82F832D0(arg);
    } __finally {
        _unlock(6);
    }
    return result;
}
