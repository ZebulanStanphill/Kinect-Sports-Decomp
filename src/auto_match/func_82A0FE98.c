#pragma pack(push, 4)

typedef struct Info_82A0FE98 {
    unsigned int words[6];
} Info_82A0FE98;

typedef struct Source_82A0FE98 {
    char pad0[0x1c];
    Info_82A0FE98 info; /* 0x1c */
} Source_82A0FE98;

typedef struct Message_82A0FE98 {
    int type;              /* 0x000 */
    int param2;            /* 0x004 */
    Info_82A0FE98 infoA;   /* 0x008 */
    Info_82A0FE98 arr1[7]; /* 0x020 */
    Info_82A0FE98 arr2[8]; /* 0x0c8 */
} Message_82A0FE98;

#pragma pack(pop)

void *memset(void *dst, int value, unsigned int size);
extern void fn_82645CF8(void *target, int type, void *data, unsigned int size);

void fn_82A0FE98(void *target, int param2, Source_82A0FE98 *infoA, Source_82A0FE98 **arr1,
                 Source_82A0FE98 **arr2)
{
    Message_82A0FE98 message;
    unsigned int i;

    memset(&message, 0, sizeof(message));
    message.type = 0;
    message.param2 = param2;
    message.infoA = infoA->info;

    for (i = 0; i < 7; i++) {
        message.arr1[i] = arr1[i]->info;
    }
    for (i = 0; i < 8; i++) {
        message.arr2[i] = arr2[i]->info;
    }

    fn_82645CF8(target, 7, &message, sizeof(message));
}
