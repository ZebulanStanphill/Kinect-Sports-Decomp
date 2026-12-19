typedef struct Handler_82C2B468 {
    int (*invoke)(void *, void *);
} Handler_82C2B468;

extern Handler_82C2B468 *lbl_83175B78[2];

int fn_82C2B468(void *source, void *reader)
{
    signed char index = 0;
    int result = 0x80500003;
    do {
        if (lbl_83175B78[index]->invoke != 0) {
            result = lbl_83175B78[index]->invoke(source, reader);
            if (result >= 0 || (unsigned int)result != 0x80500003) {
                return result;
            }
        }
        index++;
    } while ((unsigned char)index < 2);
    return result;
}
