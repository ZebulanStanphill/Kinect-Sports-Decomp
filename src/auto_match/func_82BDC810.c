extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern int fn_82BDBB60(void *table);
extern void fn_82BDC680(void *table);

typedef struct Entry_82BDC810 {
    int words[6];
} Entry_82BDC810;

typedef struct Slot_82BDC810 {
    Entry_82BDC810 *entry;
    int unk4;
} Slot_82BDC810;

typedef struct Table_82BDC810 {
    int unk0;
    int unk4;
    int unk8;
    unsigned int rows;
    char pad10[0x50 - 0x10];
    int ids[2];
    Slot_82BDC810 *slots[9];
    Entry_82BDC810 *entries[3];
    unsigned int count;
    char pad8C[0xa0 - 0x8c];
} Table_82BDC810;

int fn_82BDC810(int unk0, int unk4, unsigned int rows, const int *ids, unsigned int count,
                Table_82BDC810 **out)
{
    Table_82BDC810 *table;
    Slot_82BDC810 **slot;
    int hr;
    unsigned int i;
    int offset;
    int slotOffset;

    table = (Table_82BDC810 *)fn_8265C940(sizeof(Table_82BDC810), 0x618a800d);
    if (table == 0) {
    fail:
        hr = 0x8007000e;
    } else {
        table->rows = rows;
        table->count = count;
        table->unk0 = unk0;
        table->unk4 = unk4;
        memcpy(table->ids, ids, count * 4);
        if (count != 0) {
            slot = &table->slots[count];
            do {
                count--;
                slot--;
                slot[9] = (Slot_82BDC810 *)fn_8265C940(rows * sizeof(Entry_82BDC810), 0x618a0009);
                if (slot[9] == 0) {
                    goto fail;
                }
                *slot = (Slot_82BDC810 *)fn_8265C940(rows * sizeof(Slot_82BDC810), 0x618a0003);
                if (*slot == 0) {
                    goto fail;
                }
                if (rows != 0) {
                    slotOffset = 0;
                    offset = 0;
                    for (i = 0; i < rows; i++) {
                        *(Entry_82BDC810 **)((char *)*slot + slotOffset) =
                            (Entry_82BDC810 *)((char *)slot[9] + offset);
                        offset += sizeof(Entry_82BDC810);
                        slotOffset += sizeof(Slot_82BDC810);
                    }
                }
            } while (count != 0);
        }
        hr = fn_82BDBB60(table);
        if (hr >= 0) {
            goto done;
        }
    }
    fn_82BDC680(table);
    table = 0;
done:
    *out = table;
    return hr;
}
