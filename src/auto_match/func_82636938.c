typedef struct Count_82636938 {
    unsigned int pad : 24;
    unsigned int count : 8;
} Count_82636938;

typedef struct Entry_82636938 {
    unsigned int value, flags;
} Entry_82636938;

typedef int (*Callback_82636938)(int, unsigned int, Entry_82636938 *, void *);
extern int fn_826367A8(Entry_82636938 *, unsigned int *, unsigned int *, unsigned int, unsigned int *,
                       unsigned int, unsigned int, Callback_82636938, void *);

static __forceinline int test_82636938(unsigned int flags, unsigned int *bits)
{
    return ((bits[(flags >> 7) & 7] & (1u << ((flags >> 2) & 31))) != 0) == ((flags >> 10) & 1);
}

int fn_82636938(unsigned int *records, unsigned int size, unsigned int *shared, unsigned int sharedSize,
                unsigned int *bits, Count_82636938 *counts, unsigned int flags, Callback_82636938 callback,
                void *context)
{
    int result = 0;
    unsigned int offset = 0, bank = 0;
    unsigned char done = 0;
    int callDepth = -1, loopDepth = -1;
    unsigned int remaining = size;
    Entry_82636938 entries[2];
    unsigned int iterations[4], returns[4];
    do {
        unsigned int start = offset / 12 * 12;
        unsigned int index = (offset - start) / 6;
        unsigned int *record;
        Entry_82636938 *entry;
        unsigned char process;
        unsigned int op;
        if (bank) {
            if (offset >= sharedSize)
                return 0x80004005;
            record = (unsigned int *)((char *)shared + start);
        } else {
            if (offset >= remaining)
                return 0x80004005;
            record = (unsigned int *)((char *)records + start);
        }
        /* Each three-word record packs two six-byte instructions. */
        entries[0].value = record[0];
        entries[0].flags = record[1] & 0xffff;
        entries[1].value = (record[1] >> 16) | (record[2] << 16);
        entries[1].flags = record[2] >> 16;
        entry = &entries[index];
        if (flags & 1) {
            result = callback(1, offset / 6, entry, context);
            if (result < 0)
                return result;
        }
        process = 0;
        op = entry->flags;
        switch ((op >> 12) & 15) {
        case 0:
        case 12:
        case 15:
            break;
        case 1:
        case 5:
            process = 1;
            break;

        case 3:
        case 13:
            if (test_82636938(op, bits))
                process = 1;
            break;
        case 7:
            if (!counts[(entry->value >> 16) & 31].count)
                goto jump;
            if (++loopDepth >= 4) {
                done = 1;
                goto commit;
            }
            iterations[loopDepth] = 0;
            break;
        case 8:
            if (loopDepth < 0)
                goto invalid;
            if (++iterations[loopDepth] < counts[(entry->value >> 16) & 31].count)
                goto jump;
            --loopDepth;
            break;
        case 9:
            if ((entry->value & 0x2000) || (entry->value & 0x4000) || test_82636938(op, bits)) {
                if (++callDepth >= 4)
                    goto invalid;
                returns[callDepth] = (bank << 16) | (offset + 6);
                bank = (op >> 11) & 1;
                offset = (entry->value & 0x1fff) * 6;
                goto commit;
            }
            break;
        case 10:
            if (callDepth < 0)
                goto invalid;
            bank = returns[callDepth--];
            offset = bank & 0xffff;
            bank >>= 16;
            goto commit;
        case 11:
            if ((entry->value & 0x2000) || (!(entry->value & 0x4000) && test_82636938(op, bits))) {
            jump:
                bank = (op >> 11) & 1;
                offset = (entry->value & 0x1fff) * 6;
                goto commit;
            }
            break;
        case 4:
        case 14:
            if (!test_82636938(op, bits))
                break;
            /* Fall through when the predicate passes. */
        case 2:
        case 6:
            process = 1;
            done = 1;
            break;
        default:
            goto commit;
        invalid:
            done = 1;
            goto commit;
        }
        offset += 6;
    commit:
        if (process) {
            result =
                fn_826367A8(entry, &remaining, records, size, shared, sharedSize, flags, callback, context);
            if (result < 0)
                return result;
        }
        record[0] = entries[0].value;
        record[1] = (entries[0].flags & 0xffff) | (entries[1].value << 16);
        record[2] = (entries[1].value >> 16) | (entries[1].flags << 16);
    } while (!done);
    return result;
}
