float fn_828171F8(unsigned int count, float t, unsigned short *prev, unsigned short *cur,
                  unsigned short *next, unsigned short *next2, int wrap)
{
    float pos;
    unsigned short index;

    if (wrap != 0) {
        pos = (float)count * t;
        index = (unsigned short)pos % count;
        *cur = index;
        *next = (index + 1) % count;
        *next2 = (*cur + 2) % count;
        *prev = (*cur + count - 1) % count;
    } else {
        unsigned int last = count - 1;
        pos = (float)last * t;
        index = (unsigned short)pos;
        *cur = index;
        *prev = index - (index != 0);
        *next = *cur + (*cur != last);
        *next2 = *next + (*next != last);
    }
    return pos - (float)*cur;
}
