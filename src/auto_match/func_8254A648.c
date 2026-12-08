extern unsigned char fn_8254A748(float to, float from, float weight);

/* Blends two ARGB colours channel by channel. */
unsigned int fn_8254A648(unsigned int to, unsigned int from, float weight)
{
    unsigned char a = fn_8254A748((float)(to >> 24), (float)(from >> 24), weight);
    unsigned char r = fn_8254A748((float)((to >> 16) & 0xff), (float)((from >> 16) & 0xff), weight);
    unsigned char g = fn_8254A748((float)((to >> 8) & 0xff), (float)((from >> 8) & 0xff), weight);
    unsigned char b = fn_8254A748((float)(to & 0xff), (float)(from & 0xff), weight);

    return (((((a << 8) | r) << 8) | g) << 8) | b;
}
