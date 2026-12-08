typedef struct State_82369668 {
    char reserved[0x41c];
    int mode;   /* 0x41c */
    int first;  /* 0x420 */
    int second; /* 0x424 */
    float time; /* 0x428 */
} State_82369668;

extern void fn_8236BCD8(State_82369668 *);

void fn_82369668(State_82369668 *self, int first, int second)
{
    if (first != -1) {
        if (self->mode != 3 || first != self->first || second != self->first) {
            self->first = first;
            self->second = second;
            self->mode = 3;
            self->time = 0.0f;
        }
        fn_8236BCD8(self);
    } else {
        if (self->mode == 4 && self->second == self->first) {
            return;
        }
        self->mode = 4;
        self->time = 0.0f;
    }
}
