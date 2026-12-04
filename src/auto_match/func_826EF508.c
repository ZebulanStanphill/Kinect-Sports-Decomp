typedef struct Locale_826EF508 {
    char pad0[0x14];
    unsigned int plusSign;
    unsigned int minusSign;
} Locale_826EF508;

typedef struct Provider_826EF508 Provider_826EF508;

typedef struct ProviderVtbl_826EF508 {
    void *slot0[2];
    Locale_826EF508 *(*GetLocale)(Provider_826EF508 *self);
} ProviderVtbl_826EF508;

struct Provider_826EF508 {
    ProviderVtbl_826EF508 *vt;
};

typedef struct Context_826EF508 {
    char pad0[0x14];
    int provider;
} Context_826EF508;

typedef struct Formatter_826EF508 {
    int pad0;
    Context_826EF508 *context;
    char pad8[0xd];
    unsigned char flags;
    char pad16[2];
    char *pos;
    char pad1c[0x14];
    char buffer[1];
} Formatter_826EF508;

extern int fn_826BCFF8(unsigned int ch);
extern void fn_826BD398(char *dst, int *index, unsigned int ch);

static __forceinline void PutCode(Formatter_826EF508 *self, unsigned int code)
{
    char *pos = self->pos;
    if (code != 0) {
        pos -= fn_826BCFF8(code);
        if (self->buffer > pos) {
            pos = 0;
        } else {
            int index = 0;
            fn_826BD398(pos, &index, code);
        }
    }
    self->pos = pos;
}

void fn_826EF508(Formatter_826EF508 *self, unsigned char negative)
{
    if (self->context != 0 && self->context->provider != 0) {
        Provider_826EF508 *provider = (Provider_826EF508 *)self->context->provider;
        Locale_826EF508 *locale = provider->vt->GetLocale(provider);
        if (negative) {
            PutCode(self, locale->minusSign);
        } else if (self->flags & 1) {
            PutCode(self, locale->plusSign);
        }
    } else {
        if (negative) {
            *--self->pos = '-';
        } else if (self->flags & 1) {
            *--self->pos = '+';
        }
    }
}
