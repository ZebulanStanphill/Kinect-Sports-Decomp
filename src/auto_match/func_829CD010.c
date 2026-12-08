typedef struct Status_829CD010 {
    unsigned int flags;
    int state;
} Status_829CD010;

typedef struct Message_829CD010 {
    int type;
    int data[7];
} Message_829CD010;

extern unsigned char lbl_83215000[];
extern int (*lbl_8315C3E8)(Status_829CD010 *status);
extern int fn_829C9BB0(Message_829CD010 *msg);

static __forceinline int NeedsReset(int state)
{
    switch (state) {
    case 0:
    case 1:
        return 0;
    case 2:
    case 3:
        return 1;
    case 4:
    case 5:
        return 0;
    case 6:
    case 7:
        return 1;
    }
    return 0;
}

void fn_829CD010(void)
{
    Status_829CD010 status;
    Message_829CD010 msg;
    status.flags = 0;
    status.state = 0;
    if (lbl_8315C3E8(&status) < 0)
        return;
    if (NeedsReset(status.state)) {
        msg.type = 2;
        *(int *)(lbl_83215000 + 0x5c) = 0;
        fn_829C9BB0(&msg);
    }
}
