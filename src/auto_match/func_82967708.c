typedef struct Term_82967708 {
    unsigned char padding0[0x20];
    double coefficient; /* 0x20 */
    unsigned char padding1[0x14];
    unsigned int flags; /* 0x3c */
} Term_82967708;

typedef struct Table_82967708 {
    unsigned char padding[0x14];
    Term_82967708 **terms; /* 0x14 */
} Table_82967708;

static __forceinline double SignedCoefficient(const Term_82967708 *term)
{
    if (term->flags & 0x80000) {
        return -term->coefficient;
    }
    return term->coefficient;
}

static __forceinline double Coefficient(const Term_82967708 *term)
{
    double coefficient = term->coefficient;

    if (term->flags & 0x80000) {
        coefficient = -coefficient;
    }
    return coefficient;
}

int fn_82967708(Table_82967708 *table, const int *options, int *terms, unsigned int count)
{
    unsigned int i;
    unsigned int j;

    if (count > 1) {
        Term_82967708 **entries = table->terms;
        Term_82967708 *first = entries[terms[0]];
        const int *next = terms + 1;

        for (i = 1; i < count; ++i, ++next) {
            if (SignedCoefficient(entries[*next]) != Coefficient(first)) {
                goto independent;
            }
        }
    }
    goto identical;

independent:
    for (i = 0; i < count; ++i) {
        for (j = 0; j < 4; ++j) {
            int option = options[(i + j) & 3];

            if (option != -1 &&
                SignedCoefficient(table->terms[terms[i]]) == Coefficient(table->terms[option])) {
                terms[i] = option;
                break;
            }
        }
    }
    return 0;

identical:
    for (i = 0; i < 4; ++i) {
        unsigned int slot = (i - 1) & 3;
        int option = options[slot];

        if (option != -1 && SignedCoefficient(table->terms[terms[0]]) == Coefficient(table->terms[option])) {
            for (j = 0; j < count; ++j) {
                terms[j] = options[slot];
            }
            break;
        }
    }
    return 0;
}
