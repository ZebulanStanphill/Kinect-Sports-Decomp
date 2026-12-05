typedef struct RefCounted_826C9A80 {
    int pad0;
    int pad4;
    int refs;
} RefCounted_826C9A80;

typedef struct Name_826C9A80 {
    RefCounted_826C9A80 *rep;
    int pad[3];
} Name_826C9A80;

struct Lookup_826C9A80;

typedef struct LookupVtbl_826C9A80 {
    void *slots[11];
    unsigned char (*Get)(struct Lookup_826C9A80 *self, void *scope, Name_826C9A80 *name,
                         unsigned char *value);
} LookupVtbl_826C9A80;

typedef struct Lookup_826C9A80 {
    LookupVtbl_826C9A80 *vtbl;
} Lookup_826C9A80;

typedef struct Holder_826C9A80 {
    char pad0[0x10];
    Lookup_826C9A80 lookup;
} Holder_826C9A80;

typedef struct Widget_826C9A80 {
    char pad0[0x6c];
    Holder_826C9A80 *holder;
    char pad70[0x60];
    char style[0x78];
    char *scope;
    char pad14c[0x81];
    unsigned char focusMode;
} Widget_826C9A80;

extern void fn_82681728(Name_826C9A80 *out, char *table, const char *name);
extern void fn_826944C8(RefCounted_826C9A80 *rep);
extern unsigned char fn_82695608(unsigned char *value, char *style);
extern void fn_82696330(unsigned char *value);
extern unsigned char fn_826C98F8(Widget_826C9A80 *self);

unsigned char fn_826C9A80(Widget_826C9A80 *self)
{
    unsigned char mode = self->focusMode;
    Holder_826C9A80 *holder;
    unsigned char found;
    unsigned char empty;
    RefCounted_826C9A80 *rep;
    unsigned char result;

    struct {
        Name_826C9A80 name;
        unsigned char value[0x10];
    } local;

    if (mode == 0) {
        holder = self->holder;
        if (holder != 0) {
            local.value[0] = 0;
            fn_82681728(&local.name, self->scope + 0x254, "focusEnabled");
            found = holder->lookup.vtbl->Get(&holder->lookup, &self->scope, &local.name, local.value);
            rep = local.name.rep;
            if (--rep->refs == 0) {
                fn_826944C8(rep);
            }
            if (found != 0) {
                if (local.value[0] == 0 || local.value[0] == '\n') {
                    empty = 1;
                } else {
                    empty = 0;
                }
                if (!empty) {
                    result = fn_82695608(local.value, self->style);
                    fn_82696330(local.value);
                    return result;
                }
            }
            fn_82696330(local.value);
        }
        return fn_826C98F8(self);
    }
    if (mode == 2) {
        return fn_826C98F8(self);
    }
    return mode == 1;
}
