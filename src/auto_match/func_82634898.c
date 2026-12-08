typedef struct Record_82634898 {
    unsigned int word0;
    unsigned int word1;
    unsigned int word2;
} Record_82634898;

typedef struct Entry_82634898 {
    unsigned int first;
    unsigned int second;
} Entry_82634898;

typedef struct Owner_82634898 {
    char pad0[0x100];
    Record_82634898 *begin; /* 0x100 */
    Record_82634898 *end;   /* 0x104 */
} Owner_82634898;

typedef void (*Visit_82634898)(int pass, int bitA, int bitB, unsigned int index, void *item,
                               void *context);

void fn_82634898(Owner_82634898 *self, unsigned char visitEntries, unsigned char visitLinks,
                 Visit_82634898 visit, void *context)
{
    Record_82634898 *begin = self->begin;
    Record_82634898 *end = self->end;
    Record_82634898 *rec;
    Record_82634898 *limit;
    Record_82634898 *startLimit;
    Entry_82634898 entries[2];
    Entry_82634898 e0;
    Entry_82634898 e1;
    unsigned int count;
    unsigned int n;
    unsigned int index;
    int overflow;

    if (visitEntries && (count = end - begin) != 0) {
        rec = begin;
        index = 0;
        do {
            e0.first = rec->word0;
            e0.second = rec->word1 & 0xFFFF;
            e1.first = (rec->word2 << 16) | (rec->word1 >> 16);
            e1.second = rec->word2 >> 16;
            visit(1, 0, 0, index, &e0, context);
            visit(1, 0, 0, index + 1, &e1, context);
            count--;
            index += 2;
            rec->word0 = e0.first;
            rec->word1 = (e1.first << 16) | (e0.second & 0xFFFF);
            rec->word2 = (e1.second << 16) | (e1.first >> 16);
            rec++;
        } while (count != 0);
    }

    if (visitLinks) {
        count = end - begin;
        limit = end;
        do {
            overflow = 0;
            startLimit = limit;
            if (count == 0)
                return;
            rec = begin;
            for (n = count; n != 0; n--, rec++) {
                Entry_82634898 *e;
                unsigned int k;
                entries[0].first = rec->word0;
                entries[0].second = rec->word1 & 0xFFFF;
                entries[1].first = (rec->word1 >> 16) | (rec->word2 << 16);
                entries[1].second = rec->word2 >> 16;
                for (k = 0, e = entries; k < 2; k++, e++) {
                    if ((1u << ((e->second >> 12) & 0xF)) & 0x607E) {
                        unsigned int first = e->first;
                        unsigned int links = (first >> 12) & 7;
                        if (links != 0) {
                            unsigned int base = first & 0xFFF;
                            Record_82634898 *target = begin + base;
                            unsigned int maskA = (first >> 16) & 0xFFF;
                            unsigned int maskB = ((e->second & 3) << 4) | (first >> 28);
                            unsigned int j;
                            for (j = 0; j < links; j++, target++) {
                                if (target > limit) {
                                    overflow = 1;
                                    break;
                                }
                                if (target == limit) {
                                    visit(0, (maskA & (1 << (j * 2))) != 0, (maskB & (1 << j)) != 0,
                                          j + base, target, context);
                                    limit = target + 1;
                                }
                            }
                        }
                    }
                }
            }
            if (startLimit == limit) {
                if (!overflow)
                    return;
                limit++;
            }
        } while (overflow);
    }
}
