#include <string.h>

typedef struct Macro_828F5778 {
    const char *name;
    int count;
    struct Macro_828F5778 *children, *next;
} Macro_828F5778;

typedef struct Preprocessor_828F5778 {
    char pad[0x78];
    Macro_828F5778 *buckets[0x82];
} Preprocessor_828F5778;

extern unsigned int fn_828F5390(Preprocessor_828F5778 *, const char *);
extern int fn_828F5690(Preprocessor_828F5778 *, const char *);

int fn_828F5778(Preprocessor_828F5778 *self, const char *name, int *count, Macro_828F5778 **children)
{
    Macro_828F5778 *macro;
    if (fn_828F5690(self, name))
        return 0;
    macro = self->buckets[fn_828F5390(self, name)];
    while (macro) {
        int cmp = strcmp(name, macro->name);
        if (cmp < 0)
            break;
        if (cmp == 0) {
            if (count)
                *count = macro->count;
            if (children)
                *children = macro->children;
            return 1;
        }
        macro = macro->next;
    }
    return 0;
}
