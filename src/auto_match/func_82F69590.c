typedef struct ExceptionPointers_82F69590 {
    unsigned int *record;
    void *context;
} ExceptionPointers_82F69590;

typedef void (*Translator_82F69590)(unsigned int code, ExceptionPointers_82F69590 *pointers);

typedef struct ThreadData_82F69590 {
    char pad0[0x74];
    Translator_82F69590 translator;
} ThreadData_82F69590;

extern ThreadData_82F69590 *_getptd(void);
extern void *_exception_info(void);
extern int fn_82F69510(ExceptionPointers_82F69590 *info, unsigned int *record, void *registration,
                       void *context, void *dispatcher, void *funcInfo, int *handled);

int _CallSETranslator(unsigned int *record, void *registration, void *context, void *dispatcher,
                      void *funcInfo)
{
    int handled = 0;
    ExceptionPointers_82F69590 pointers;

    pointers.record = record;
    pointers.context = context;
    __try {
        _getptd()->translator(*record, &pointers);
        handled = 0;
    } __except (fn_82F69510((ExceptionPointers_82F69590 *)_exception_info(), record, registration, context,
                            dispatcher, funcInfo, &handled)) {
    }
    return handled;
}
