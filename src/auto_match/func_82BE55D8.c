typedef struct UserId_82BE55D8 {
    int valid;   /* 0x0 */
    char id[16]; /* 0x4 */
} UserId_82BE55D8;

extern void *memset(void *dst, int value, unsigned int size);
extern int fn_82A1BFA8(unsigned int index);
extern unsigned int fn_82CE21D8(int index, int size, void *output);
extern unsigned char fn_82BE5570(char c);

void fn_82BE55D8(UserId_82BE55D8 *users)
{
    unsigned char i;
    int state;
    int j;
    char text[0x24];

    for (i = 0; i < 4; i++) {
        UserId_82BE55D8 *user = &users[i];
        user->valid = 0;
        state = fn_82A1BFA8(i);
        if (state == 2) {
            if (fn_82CE21D8(i, 0x21, text) == 0) {
                user->valid = 1;
                for (j = 0; j < 0x20; j += 2) {
                    users[i].id[j / 2] = (fn_82BE5570(text[j]) << 4) + fn_82BE5570(text[j + 1]);
                }
            }
        } else if (state == 1) {
            user->valid = 1;
            memset(user->id, 0, sizeof(user->id));
        }
    }
}
