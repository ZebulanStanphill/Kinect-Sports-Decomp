extern unsigned char fn_8265D598(void *first, void *last);
extern void fn_8265D600(void *first, void *last, void *dest, unsigned char tag);

void fn_8265D4D8(void *first, void *last, void *dest)
{
    unsigned char tag = fn_8265D598(first, dest);
    fn_8265D600(first, last, dest, tag);
}
