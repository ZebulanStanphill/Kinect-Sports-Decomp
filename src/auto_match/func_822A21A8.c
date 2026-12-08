typedef struct Entry_822A21A8 {
    char unknown[8];
    void *owner;
    int unknownc[2];
    int ready;
} Entry_822A21A8;

typedef struct Entries_822A21A8 {
    void *unknown;
    Entry_822A21A8 *entry;
} Entries_822A21A8;

typedef struct Manager_822A21A8 {
    char unknown[0xa0];
    int state;
    int unknowna4;
    Entries_822A21A8 *entries;
    unsigned int count;
    char unknownb0[0x240 - 0xb0];
    int *ready;
} Manager_822A21A8;

typedef struct State_822A21A8 {
    int count;
    int unknown4[4];
    void *owner;
    int unknown18[2];
    int enabled;
    int unknown24;
    float progress;
} State_822A21A8;

extern State_822A21A8 lbl_831D1298;
extern const float lbl_821CA45C[2];
extern int fn_8226FE40(void *);
extern Manager_822A21A8 *fn_82270B70(void);
extern int fn_8226FDB8(void *, int);

int fn_822A21A8(void)
{
    int matches;
    if (lbl_831D1298.enabled != 0) {
        if (lbl_831D1298.count <= 0) {
            goto fail;
        }
        if (lbl_831D1298.progress == lbl_821CA45C[1]) {
            goto success;
        }
        goto fail;
    } else {
        if (lbl_831D1298.owner == 0) {
            goto fail;
        }
        if (fn_8226FE40(lbl_831D1298.owner) == 0) {
            void *owner = lbl_831D1298.owner;
            Manager_822A21A8 *manager = fn_82270B70();
            Entry_822A21A8 *entry;
            if (manager->count == 0) {
                goto fail;
            }
            entry = manager->entries->entry;
            if (fn_8226FDB8(owner, 1) == 0) {
                goto fail;
            }
            if (entry->owner != owner) {
                goto fail;
            }
            if (manager->state != 4 && manager->state != 5) {
                goto fail;
            }
        }
        {
            void *owner = lbl_831D1298.owner;
            Manager_822A21A8 *manager = fn_82270B70();
            Entry_822A21A8 *entry;
            if (manager->count == 0) {
                goto fail;
            }
            entry = manager->entries->entry;
            if (fn_8226FDB8(owner, 1) == 0) {
                goto fail;
            }
            if (entry->owner != owner) {
                goto fail;
            }
            if ((entry->ready != 0) == *manager->ready) {
                goto success;
            }
            goto fail;
        }
    }
fail:
    return 0;
success:
    return 1;
}
