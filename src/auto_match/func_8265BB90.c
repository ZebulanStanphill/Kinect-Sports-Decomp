typedef struct Part_8265BB90 {
    int id;
    float weight; /* 0x4 */
} Part_8265BB90;

typedef struct Entry_8265BB90 {
    const char *name;      /* 0x0 */
    float weight;          /* 0x4 */
    Part_8265BB90 *parts;  /* 0x8 */
    unsigned int numParts; /* 0xc */
} Entry_8265BB90;

extern Entry_8265BB90 *fn_8265B6B0(int index);

float fn_8265BB90(void)
{
    float total = 0.0f;
    unsigned int i;
    int index;

    for (index = 0; index < 122; index++) {
        Entry_8265BB90 *entry = fn_8265B6B0(index);

        if (entry->weight != -1.0f) {
            float sum = entry->weight + total;

            for (i = 0; i < entry->numParts; i++)
                sum += entry->parts[i].weight;
            total = sum;
        }
    }
    return total;
}
