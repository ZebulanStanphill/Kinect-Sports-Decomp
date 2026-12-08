typedef struct Self_8288B460 {
    char pad[0x5c];
    unsigned char sequence;     /* 0x5c */
} Self_8288B460;
unsigned char fn_8288B460(Self_8288B460 *self, unsigned int sequence, unsigned char allowSame)
{
    unsigned int diff = sequence - self->sequence;
    unsigned char newer;

    if (diff >= 0x100)
        diff += 0x100;
    newer = diff != 0 || allowSame;
    return newer && diff < 0x80;
}
