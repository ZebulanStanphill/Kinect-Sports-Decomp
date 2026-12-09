/* The friend records are 0xc4 bytes apart: the XDK declares them with 4-byte packing. */
#pragma pack(push, 4)

typedef struct Friend_824F1588 {
    unsigned __int64 xuid;    /* 0x0 */
    unsigned char rest[0xbc]; /* 0x8 */
} Friend_824F1588;

#pragma pack(pop)

typedef struct ProfileSetting_824F1588 {
    unsigned char pad0[0x20];
    unsigned int cbData; /* 0x20 */
    void *pbData;        /* 0x24 */
} ProfileSetting_824F1588;

typedef struct SettingResult_824F1588 {
    unsigned int count;                /* 0x0 */
    ProfileSetting_824F1588 *settings; /* 0x4 */
} SettingResult_824F1588;

typedef struct FriendPictures_824F1588 {
    void *vtable;           /* 0x0 */
    int *owner;             /* 0x4 */
    int ownerValue;         /* 0x8 */
    int unkC;               /* 0xc */
    unsigned int count;     /* 0x10 */
    unsigned char *missing; /* 0x14 */
    unsigned char *data;    /* 0x18 */
} FriendPictures_824F1588;

extern char lbl_821C1A4C[];
extern int fn_82CE0C20(unsigned int userIndex, unsigned int start, unsigned int count, unsigned int *size,
                       void **enumerator);
extern int fn_82A1E988(void *enumerator, void *buffer, unsigned int size, unsigned int *count,
                       void *overlapped);
extern unsigned int fn_82CE11A0(unsigned int titleId, unsigned int userIndex, unsigned int numXuids,
                                const unsigned __int64 *xuids, unsigned int numSettings,
                                const unsigned int *settingIds, unsigned int *resultSize, void *results,
                                void *overlapped);
extern void *fn_82522D98(unsigned int size);
extern void fn_82522ED8(void *memory);
extern void *XMemCpy(void *dest, const void *src, unsigned long size);

FriendPictures_824F1588 *fn_824F1588(FriendPictures_824F1588 *self, int *owner)
{
    unsigned int size;
    void *enumerator;
    unsigned int settingId;
    Friend_824F1588 *friends;
    SettingResult_824F1588 *result;
    unsigned int i;
    void *picture;

    self->owner = owner;
    self->vtable = lbl_821C1A4C;
    if (owner != 0) {
        self->ownerValue = *owner;
    } else {
        self->ownerValue = 0;
    }
    self->unkC = 0;
    self->count = 0;
    self->missing = 0;
    self->data = 0;
    fn_82CE0C20(0, 0, 10, &size, &enumerator);
    if (enumerator != 0 && size != 0) {
        friends = fn_82522D98(size);
        fn_82A1E988(enumerator, friends, size, &self->count, 0);
        if (self->count != 0) {
            self->missing = fn_82522D98(self->count);
            self->data = fn_82522D98(self->count * 1000);
            for (i = 0; i < self->count; i++) {
                self->missing[i] = 0;
                settingId = 0x63e80044;
                size = 0;
                fn_82CE11A0(0, 0, 1, &friends[i].xuid, 1, &settingId, &size, 0, 0);
                if (size != 0) {
                    result = fn_82522D98(size);
                    if (fn_82CE11A0(0, 0, 1, &friends[i].xuid, 1, &settingId, &size, result, 0) == 0) {
                        picture = result->settings->pbData;
                        if (picture == 0) {
                            self->missing[i] = 1;
                        } else {
                            XMemCpy(self->data + i * 1000, picture, 1000);
                        }
                    }
                    fn_82522ED8(result);
                }
            }
        }
        fn_82522ED8(friends);
    }
    return self;
}
