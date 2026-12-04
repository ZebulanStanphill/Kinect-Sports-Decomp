typedef void (*ElementAction_82F6D498)(void *);

struct ExceptionRecord_82F6D498 {
    unsigned int code;
};

struct ExceptionPointers_82F6D498 {
    ExceptionRecord_82F6D498 *record;
    void *context;
};

extern "C" void *_exception_info(void);
__declspec(noreturn) void terminate(void);

/* 0xE06D7363 is the code of a C++ exception: one thrown by a destructor while unwinding ends the program. */
static int ArrayUnwindFilter(ExceptionPointers_82F6D498 *pointers)
{
    ExceptionRecord_82F6D498 *record = pointers->record;

    switch (record->code) {
    case 0xE06D7363:
        terminate();
    default:
        return 0;
    }
}

extern "C" void fn_82F6D498(char *element, int stride, int count, ElementAction_82F6D498 destroy)
{
    __try {
        while (--count >= 0) {
            element -= stride;
            destroy(element);
        }
    } __except (ArrayUnwindFilter((ExceptionPointers_82F6D498 *)_exception_info())) {
    }
}
