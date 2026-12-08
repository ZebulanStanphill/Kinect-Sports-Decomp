typedef struct Caption_8229B0E0 {
    int pad0[3];
    int *movie; /* 0x0c */
    int pad10[3];
    int strings; /* 0x1c */
} Caption_8229B0E0;

extern void fn_822A02D8(float seconds, int *minutes, int *wholeSeconds, int *hundredths);
extern void fn_8229F758(int *movie, float a, float b, float c, int d);
extern void fn_8229F858(int *movie, int value);
extern void fn_82358FD8(int strings, unsigned short *out, int size, const char *id);
extern void fn_8229F688(int *movie, unsigned short *text, int flags);

void fn_8229B0E0(Caption_8229B0E0 *self, float addedTime, int value)
{
    int minutes;
    int seconds;
    int hundredths;
    unsigned short text[0x400];

    if (addedTime > 0.0f) {
        fn_822A02D8(addedTime, &minutes, &seconds, &hundredths);
        fn_8229F758(self->movie, (float)minutes, (float)seconds, 0.0f, 0);
        fn_8229F858(self->movie, value);
    } else {
        fn_82358FD8(self->strings, text, 0x400, "caption_addedtime");
        fn_8229F688(self->movie, text, 0);
    }
}
