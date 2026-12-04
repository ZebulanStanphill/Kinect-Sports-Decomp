typedef struct Entry_8260F160 {
    char pad0[0x18];
    int active;
    char pad1c[0x14];
} Entry_8260F160;

typedef struct Owner_8260F160 {
    char pad0[0xd8];
    Entry_8260F160 *entries;
} Owner_8260F160;

typedef struct Msg_8260F160 {
    char pad0[0x10];
    unsigned short id;
} Msg_8260F160;

extern int fn_82569980(Owner_8260F160 *owner, unsigned char id);

void fn_8260F160(Owner_8260F160 *owner, int unused, Msg_8260F160 *msg, int unused2, unsigned int state)
{
    int idx;

    switch (state) {
    case 0:
        idx = fn_82569980(owner, (unsigned char)msg->id);
        if (idx != -1) {
            owner->entries[idx].active = 1;
        }
        break;
    case 1:
        idx = fn_82569980(owner, (unsigned char)msg->id);
        if (idx != -1) {
            owner->entries[idx].active = 0;
        }
        break;
    }
}
