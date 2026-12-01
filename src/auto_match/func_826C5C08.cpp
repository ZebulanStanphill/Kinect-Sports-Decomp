#include <string.h>

typedef struct String_826C5C08 {
    char *text;
    int link;
    int refs;
} String_826C5C08;

typedef struct Script_826C5C08 {
    char pad00[0x18];
    void *context;
    int arguments;
} Script_826C5C08;

struct Browser_826C5C08 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void *getContext();
};

extern "C" {
extern Browser_826C5C08 *fn_826C59F8(Script_826C5C08 *);
extern void *fn_826957D0(Script_826C5C08 *, unsigned int);
extern String_826C5C08 **fn_82696D38(String_826C5C08 **, void *, void *, int, char);
extern String_826C5C08 **fn_82695128(String_826C5C08 **, String_826C5C08 **);
extern void fn_826944C8(unsigned int);
extern void fn_827035B0(void *, Browser_826C5C08 *, const char *, int, void *);
extern const char lbl_8200BD98[];
extern const char lbl_8200BD90[];
}

static __forceinline void Release(String_826C5C08 *string)
{
    if (--string->refs == 0) {
        fn_826944C8((unsigned int)string);
    }
}

extern "C" void fn_826C5C08(Script_826C5C08 *self)
{
    Browser_826C5C08 *browser = fn_826C59F8(self);
    String_826C5C08 *argument;
    String_826C5C08 *url;
    String_826C5C08 *method;
    int command;
    void *context;
    void *arg;
    const char *text;

    if (browser == 0 || self->arguments <= 0) {
        return;
    }
    command = 0;
    if (self->arguments > 1) {
        context = self->context;
        arg = fn_826957D0(self, 1);
        fn_82696D38(&argument, arg, context, -1, 0);
        fn_82695128(&method, &argument);
        Release(argument);
        text = method->text;
        if (strcmp(text, lbl_8200BD98) == 0) {
            command = 1;
        } else if (strcmp(text, lbl_8200BD90) == 0) {
            command = 2;
        }
        Release(method);
    }
    context = self->context;
    arg = fn_826957D0(self, 0);
    fn_82696D38(&url, arg, context, -1, 0);
    fn_827035B0(browser->getContext(), browser, url->text, command, 0);
    Release(url);
}
