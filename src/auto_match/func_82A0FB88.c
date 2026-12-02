#pragma pack(push, 4)

typedef struct Info_82A0FB88 {
    unsigned int words[6];
} Info_82A0FB88;

typedef struct Source_82A0FB88 {
    char pad0[0x1c];
    Info_82A0FB88 info; /* 0x1c */
} Source_82A0FB88;

typedef struct Message_82A0FB88 {
    int type;               /* 0x000 */
    int param2;             /* 0x004 */
    Info_82A0FB88 infoA;    /* 0x008 */
    Info_82A0FB88 arr1[16]; /* 0x020 */
    Info_82A0FB88 arr2[16]; /* 0x1a0 */
    Info_82A0FB88 extra1;   /* 0x320 */
    Info_82A0FB88 extra2;   /* 0x338 */
    Info_82A0FB88 extra3;   /* 0x350 */
} Message_82A0FB88;

#pragma pack(pop)

void *memset(void *dst, int value, unsigned int size);
extern void fn_82645CF8(void *target, int type, void *data, unsigned int size);

void fn_82A0FB88(void *target, int param2, Source_82A0FB88 *infoA, Source_82A0FB88 **arr1,
                 Source_82A0FB88 **arr2, Source_82A0FB88 *extra1, Source_82A0FB88 *extra2,
                 Source_82A0FB88 *extra3)
{
    Message_82A0FB88 message;
    unsigned int i;

    memset(&message, 0, sizeof(message));
    message.type = 0;
    message.param2 = param2;
    message.infoA = infoA->info;

    for (i = 0; i < 8; i += 4) {
        message.arr1[i] = arr1[i]->info;
        message.arr2[i] = arr2[i]->info;
        message.arr1[i + 8] = arr1[i + 8]->info;
        message.arr2[i + 8] = arr2[i + 8]->info;
        message.arr1[i + 1] = arr1[i + 1]->info;
        message.arr2[i + 1] = arr2[i + 1]->info;
        message.arr1[i + 9] = arr1[i + 9]->info;
        message.arr2[i + 9] = arr2[i + 9]->info;
        message.arr1[i + 2] = arr1[i + 2]->info;
        message.arr2[i + 2] = arr2[i + 2]->info;
        message.arr1[i + 10] = arr1[i + 10]->info;
        message.arr2[i + 10] = arr2[i + 10]->info;
        message.arr1[i + 3] = arr1[i + 3]->info;
        message.arr2[i + 3] = arr2[i + 3]->info;
        message.arr1[i + 11] = arr1[i + 11]->info;
        message.arr2[i + 11] = arr2[i + 11]->info;
    }

    message.extra1 = extra1->info;
    message.extra2 = extra2->info;
    message.extra3 = extra3->info;
    fn_82645CF8(target, 6, &message, sizeof(message));
}
