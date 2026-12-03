/* hkpModifierConstraintAtom: a type, then the child atom at +0x14. */
typedef struct ModifierAtom_82DC7828 {
    unsigned short type; /* 0x00 */
    char pad2[0x14 - 0x2];
    struct ModifierAtom_82DC7828 *child; /* 0x14 */
} ModifierAtom_82DC7828;

typedef struct ConstraintInstance_82DC7828 {
    char pad0[0x10];
    ModifierAtom_82DC7828 *modifiers; /* 0x10 */
} ConstraintInstance_82DC7828;

typedef struct ContactData_82DC7828 {
    char pad0[0x24];
    ConstraintInstance_82DC7828 *constraint; /* 0x24 */
} ContactData_82DC7828;

extern void fn_82DA0450(ModifierAtom_82DC7828 *atom, void *a, void *b, void *c, void *d, void *e);
extern void fn_82D9FEB8(ModifierAtom_82DC7828 *atom, void *a, void *b, void *c, void *d, void *e);
extern void fn_82DA0080(ModifierAtom_82DC7828 *atom, void *a, void *b, void *c, void *d, void *e);
extern void fn_82DA0290(ModifierAtom_82DC7828 *atom, void *a, void *b, void *c, void *d, void *e);

/* hkpSimpleContactConstraintData: passes a collision response callback to every modifier atom
   (types 23 and up) of its constraint. */
void fn_82DC7828(ContactData_82DC7828 *self, void *a, void *b, void *c, void *d, void *e)
{
    ModifierAtom_82DC7828 *modifier = self->constraint->modifiers;
    if (modifier != 0) {
        while (modifier->type >= 23) {
            switch (modifier->type) {
            case 24:
                fn_82D9FEB8(modifier, a, b, c, d, e);
                break;
            case 23:
                fn_82DA0450(modifier, a, b, c, d, e);
                break;
            case 26:
                fn_82DA0080(modifier, a, b, c, d, e);
                break;
            case 28:
                fn_82DA0290(modifier, a, b, c, d, e);
                break;
            case 25:
            case 27:
                break;
            }
            modifier = modifier->child;
        }
    }
}
