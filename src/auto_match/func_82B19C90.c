typedef struct Register_82B19C90 {
    char pad0[0x4c];
    unsigned int unk19 : 13;
    unsigned int index : 19; /* 0x4c */
} Register_82B19C90;

typedef struct Use_82B19C90 {
    char pad0[8];
    struct Use_82B19C90 *next; /* 0x08 */
    char pad0C[4];
    struct Instr_82B19C90 *user; /* 0x10 */
} Use_82B19C90;

typedef struct Instr_82B19C90 {
    char pad0[4];
    Use_82B19C90 *uses; /* 0x04 */
    char pad08[0x14];
    int reg; /* 0x1c: Register_82B19C90 */
} Instr_82B19C90;

extern int fn_82B16ED0(Instr_82B19C90 *instr, unsigned int component);
extern unsigned char fn_82ACAFD8(Instr_82B19C90 *instr);

static int NotNull(Use_82B19C90 *use)
{
    if (use) {
        return 1;
    }
    return 0;
}

int fn_82B19C90(void *ctx, Instr_82B19C90 *first, unsigned int firstComponent, int unused,
                Instr_82B19C90 *second, unsigned int secondComponent, unsigned int flags,
                Instr_82B19C90 *third)
{
    Use_82B19C90 *use;

    if (flags & 0x18) {
        if (second->reg != first->reg) {
            return 0;
        }
        if ((flags & 0x10) && third->reg != first->reg) {
            return 0;
        }
    }
    if (((Register_82B19C90 *)first->reg)->index != ((Register_82B19C90 *)third->reg)->index) {
        return 0;
    }
    if (fn_82B16ED0(first, firstComponent) != fn_82B16ED0(second, secondComponent)) {
        return 0;
    }
    if (fn_82ACAFD8(second)) {
        for (use = second->uses; NotNull(use); use = use->next) {
            if (use->user != 0 && use->user != third) {
                return 0;
            }
        }
    }
    return 1;
}
