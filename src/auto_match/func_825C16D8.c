typedef struct Slot_825C16D8 {
    char pad00[0x10];
    unsigned int handleA; /* 0x10 */
    unsigned int handleB; /* 0x14 */
    char pad18[0x8];
} Slot_825C16D8;

typedef struct Entry_825C16D8 {
    char pad00[0x10];
    int used;             /* 0x10 */
    float weight;         /* 0x14 */
    unsigned int handleA; /* 0x18 */
    unsigned int handleB; /* 0x1c */
    char pad20[0x10];
} Entry_825C16D8;

typedef struct Pools_825C16D8 {
    Slot_825C16D8 *slots;    /* 0x0 */
    Entry_825C16D8 *entries; /* 0x4 */
} Pools_825C16D8;

typedef struct Device_825C16D8 {
    char pad000[0x93c];
    unsigned int resources; /* 0x93c */
} Device_825C16D8;

typedef struct Counters_825C16D8 {
    int slotCount;  /* 0x0 */
    int entryCount; /* 0x4 */
    int pad08;
    int releasing; /* 0xc */
} Counters_825C16D8;

extern Counters_825C16D8 lbl_83282260;

extern unsigned char fn_82575DF0(unsigned int base, unsigned int obj);

void fn_825C16D8(Pools_825C16D8 *pools, Device_825C16D8 *device)
{
    int i;

    lbl_83282260.releasing = 1;
    if (pools->slots != 0) {
        for (i = 0; i < 10; i++) {
            if (pools->slots[i].handleA != 0) {
                fn_82575DF0(device->resources, pools->slots[i].handleA);
                pools->slots[i].handleA = 0;
                lbl_83282260.slotCount--;
            }
            if (pools->slots[i].handleB != 0) {
                fn_82575DF0(device->resources, pools->slots[i].handleB);
                pools->slots[i].handleB = 0;
                lbl_83282260.slotCount--;
            }
        }
    }
    if (pools->entries != 0) {
        for (i = 0; i < 5; i++) {
            if (pools->entries[i].handleA != 0) {
                fn_82575DF0(device->resources, pools->entries[i].handleA);
                pools->entries[i].handleA = 0;
                lbl_83282260.entryCount--;
            }
            if (pools->entries[i].handleB != 0) {
                fn_82575DF0(device->resources, pools->entries[i].handleB);
                pools->entries[i].handleB = 0;
                lbl_83282260.entryCount--;
            }
            pools->entries[i].weight = 0.0f;
            pools->entries[i].used = 0;
        }
    }
    lbl_83282260.releasing = 0;
}
