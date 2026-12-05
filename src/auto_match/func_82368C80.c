typedef struct Self_82368C80 {
    char pad[0x41c];
    int state; /* 0x41c */
} Self_82368C80;

extern int fn_82368C30(Self_82368C80 *self);

int fn_82368C80(Self_82368C80 *self, int *out)
{
    int state = self->state;

    if (state == 1 || state == 11 || state == 12) {
        if (out != 0) {
            *out = fn_82368C30(self);
        }
        return 1;
    }
    return 0;
}
