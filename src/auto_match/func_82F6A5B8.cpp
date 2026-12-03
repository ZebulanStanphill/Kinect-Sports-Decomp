struct _EXCEPTION_RECORD {
    unsigned long ExceptionCode;
};

struct _EXCEPTION_POINTERS {
    _EXCEPTION_RECORD *ExceptionRecord;
    void *ContextRecord;
};

extern "C" {
unsigned long __cdecl _exception_code(void);
void *__cdecl _exception_info(void);
}
#define GetExceptionCode _exception_code
#define GetExceptionInformation (struct _EXCEPTION_POINTERS *)_exception_info

typedef struct _tiddata {
    char pad[0x54];
    void *_initaddr;
    void *_initarg;
} *_ptiddata;

extern "C" {
_ptiddata _getptd(void);
__declspec(noreturn) void fn_8306C3B8(unsigned long exitCode);
void fn_82F6CDE8(void);
int fn_82F814E8(unsigned long code, struct _EXCEPTION_POINTERS *pointers);
}

extern "C" void fn_82F6A5B8(void)
{
    _ptiddata ptd = _getptd();

    __try {
        fn_8306C3B8(((unsigned long (*)(void *))ptd->_initaddr)(ptd->_initarg));
    } __except (fn_82F814E8(GetExceptionCode(), GetExceptionInformation())) {
        fn_82F6CDE8();
    }
}
