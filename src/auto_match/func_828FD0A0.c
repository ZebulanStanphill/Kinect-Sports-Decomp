typedef unsigned U;

typedef struct {
    void *key;
    U index, size;
} Register;

typedef struct {
    Register *bucket[7];
} Table;

typedef struct {
    Table constants, inputs, outputs, temps, other;
    U next[4], inputCount, outputCount, tempCount, unused, constantCount;
    int allowOutput, version;
} Assembler;

typedef struct {
    char pad[24];
    U offset;
} Address;

extern const char lbl_8202C580[], lbl_8202C57C[], lbl_8202C578[];
extern const char lbl_8202C730[], lbl_8202C724[], lbl_8202C728[], lbl_8202C72C[];
extern U strlen(const char *);
extern int memcmp(const void *, const void *, U);
extern void fn_828FA8D8(void *, void *, unsigned, const char *, ...);
extern long fn_828FBE30(const char *, unsigned char *, unsigned char *);
extern Register *fn_828FC450(Table *, const char *);
extern void fn_828FCDE0(Table *, const char *, U, U);
extern long fn_82934540(void *, void *, const char *, U *);

#define ERROR(msg)                                                                                           \
    do {                                                                                                     \
        fn_828FA8D8(messages, loc, 2005, msg, name);                                                         \
        return 0x80004005;                                                                                   \
    } while (0)

long fn_828FD0A0(Assembler *a, void *messages, void *vars, void *loc, const char *name, const Address *addr,
                 U *type, U *extra, U *index)
{
    Register *entry;
    unsigned char usage, number;
    U size, kind;
    long hr;
    if (strlen(name) <= 2)
        ERROR("invalid register, input, or constant name '%s'");
    *type = 0;
    *extra = 0;
    *index = 0;
    if (!memcmp(name, lbl_8202C580, 2)) {
        if (a->version >= 10 && a->version <= 13) {
            if (fn_828FBE30(name + 2, &usage, &number) < 0)
                goto badInput;
            if (usage == 5) {
                *type = 3;
                *index = number;
            } else if (usage == 10) {
                *type = 1;
                *index = number;
            } else
                ERROR("Invalid pixel shader input register '%s' specified");
        } else {
            *type = 1;
            entry = fn_828FC450(&a->inputs, name);
            if (entry)
                *index = entry->index;
            else {
                if (fn_828FBE30(name + 2, &number, &usage) < 0) {
                badInput:
                    ERROR("Invalid input register '%s' specified");
                }
                *index = a->inputCount;
                fn_828FCDE0(&a->inputs, name, a->inputCount, 1);
                a->inputCount++;
            }
            if (addr)
                ERROR("addressing operations are not allowed on input registers '%s'");
        }
    } else if (!memcmp(name, lbl_8202C57C, 2)) {
        *type = 0;
        entry = fn_828FC450(&a->temps, name);
        if (entry)
            *index = entry->index;
        else {
            *index = a->tempCount;
            fn_828FCDE0(&a->temps, name, a->tempCount, 1);
            a->tempCount++;
        }
        if (addr)
            ERROR("addressing operations not allowed on temporary registers '%s'");
    } else if (!memcmp(name, lbl_8202C730, 2) || !memcmp(name, lbl_8202C724, 2) ||
               !memcmp(name, lbl_8202C728, 2) || !memcmp(name, lbl_8202C72C, 2)) {
        if (!memcmp(name, lbl_8202C724, 2)) {
            *type = 14;
            kind = 0;
        } else if (!memcmp(name, lbl_8202C728, 2)) {
            *type = 7;
            kind = 1;
        } else if (!memcmp(name, lbl_8202C72C, 2)) {
            *type = 10;
            kind = 2;
        } else {
            *type = 2;
            kind = 3;
        }
        entry = fn_828FC450(&a->constants, name);
        if (entry) {
            *index = entry->index;
            size = entry->size;
        } else {
            hr = fn_82934540(vars, loc, name, &size);
            if (hr < 0)
                return hr;
            if (!size) {
                fn_828FA8D8(messages, loc, 2005, "constant register '%s' must be defined as a variable '%s'",
                            name, name + 2);
                return 0x80004005;
            }
            *index = a->next[kind];
            fn_828FCDE0(&a->constants, name, a->next[kind], size);
            a->next[kind] += size;
            a->constantCount++;
        }
        if (addr) {
            if (addr->offset > size) {
                fn_828FA8D8(messages, loc, 2005,
                            "constant register address out of bounds on constant '%s', size %d, offset %d",
                            name, size, addr->offset);
                return 0x80004005;
            }
            *index += addr->offset;
        }
    } else if (a->allowOutput && !memcmp(name, lbl_8202C578, 2)) {
        *type = 6;
        entry = fn_828FC450(&a->outputs, name);
        if (entry)
            *index = entry->index;
        else {
            if (fn_828FBE30(name + 2, &number, &usage) < 0)
                ERROR("Invalid output register '%s' specified");
            *index = a->outputCount;
            fn_828FCDE0(&a->outputs, name, a->outputCount, 1);
            a->outputCount++;
        }
        if (addr)
            ERROR("addressing operations are not allowed on output registers '%s'");
    } else
        ERROR("'%s' is not a valid register name.  Registers must start with v_, r_, c_, b_, or i_ "
              "depending on the register type. (o_ for vs_3_0 only)");
    return 0;
}
