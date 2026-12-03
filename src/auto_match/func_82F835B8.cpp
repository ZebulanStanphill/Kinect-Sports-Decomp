extern "C" {
extern int lbl_832636DC;
void __cdecl _lock(int locknum);
void __cdecl _unlock(int locknum);
void fn_82F82E90(void);
}

extern "C" void fn_82F835B8(void)
{
    if (lbl_832636DC == 0) {
        _lock(6);
        __try {
            if (lbl_832636DC == 0) {
                fn_82F82E90();
                lbl_832636DC++;
            }
        } __finally {
            _unlock(6);
        }
    }
}
