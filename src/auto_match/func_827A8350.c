typedef struct Item_827A8350 {
    unsigned int flags; /* 0x00 */
    char pad[12];
    int start : 32; /* 0x10 */
    unsigned short unused14;
    unsigned short childDuration; /* 0x16 */
    int duration;                 /* 0x18 */
    unsigned char unused1c;
    signed char childAdjustment; /* 0x1d */
    char pad1e[10];
    short adjustment; /* 0x28 */
} Item_827A8350;

int fn_827A8350(Item_827A8350 *item, float time)
{
    unsigned char child = (unsigned char)(item->flags >> 31);
    float start = (float)item->start;
    if (time >= start) {
        int duration = child ? item->childDuration : item->duration;
        int adjustment = child ? item->childAdjustment : item->adjustment;
        float end = (float)adjustment;
        end += (float)duration;
        end += start;
        if (time < end) {
            return 0;
        }
    }
    return (int)(start - time);
}
