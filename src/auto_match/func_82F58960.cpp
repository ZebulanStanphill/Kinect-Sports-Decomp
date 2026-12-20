#include <set>

struct Source_82F58960;

struct SourceVtbl_82F58960 {
    void *pad0;
    void (*readState)(Source_82F58960 *self, void *out);
    void (*readInfo)(Source_82F58960 *self, void *out);
};

struct Source_82F58960 {
    SourceVtbl_82F58960 *vtbl;
};

struct Callable_82F58960;

struct CallableVtbl_82F58960 {
    void *pad0;
    void (*call)(Callable_82F58960 *self, void *info, int arg);
};

struct Callable_82F58960 {
    CallableVtbl_82F58960 *vtbl;
};

struct Function_82F58960 {
    char storage[0x10];
    Callable_82F58960 *impl;
};

struct HandlerEntry_82F58960 {
    char pad[0x0c];
    Function_82F58960 fn;
};

inline bool operator<(const HandlerEntry_82F58960 &a, const HandlerEntry_82F58960 &b)
{
    return a.pad[0] < b.pad[0];
}

typedef std::set<HandlerEntry_82F58960> Set_82F58960;

struct Map_82F58960 {
    int alloc;
    void *head;
    unsigned int size;
};

extern "C" {
void fn_822509A0(Set_82F58960::iterator *it);
void fn_82359C18(Function_82F58960 *f);
void fn_82F565A0(Function_82F58960 *self, const Function_82F58960 *right);
void **fn_82F56D40(void **out, Map_82F58960 *m, Source_82F58960 **key);
Set_82F58960 *fn_82F58670(Map_82F58960 *m, Source_82F58960 **key);
__declspec(noreturn) void fn_82F63108(void);
}

extern "C" void fn_82F58960(Map_82F58960 *m, Source_82F58960 *source)
{
    Function_82F58960 f;
    char info[0x30];
    char state[0xa88];
    Source_82F58960 *src = source;
    bool hasEntry;

    {
        void *found;
        fn_82F56D40(&found, m, &source);
        hasEntry = (found != m->head);
    }
    if (hasEntry) {
        Set_82F58960 *set = fn_82F58670(m, &source);
        src->vtbl->readInfo(src, info);
        for (Set_82F58960::iterator it = set->begin(); it != set->end(); fn_822509A0(&it)) {
            fn_82F565A0(&f, &it->fn);
            src->vtbl->readState(src, state);
            if (f.impl == 0) {
                fn_82F63108();
            }
            f.impl->vtbl->call(f.impl, info, 0);
            fn_82359C18(&f);
        }
    }
}
