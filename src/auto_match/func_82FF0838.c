extern const char lbl_8216CBE4[], lbl_821968A4[], lbl_8217D264[], lbl_8217BB50[], lbl_8217BB48[],
    lbl_8217BB44[];
extern const float lbl_8217BB40;
extern void *memcpy(void *, const void *, unsigned int);

unsigned int *fn_82FF0838(unsigned int *self, int *owner, int key, int resource, unsigned int *range,
                          const void *state, int user, const unsigned int *point, unsigned char mode, int id)
{
    unsigned int *dest, *src;
    int count;
    self[2] = 0;
    self[1] = (unsigned int)lbl_8216CBE4;
    self[3] = (unsigned int)lbl_821968A4;
    self[6] = 0;
    self[3] = (unsigned int)lbl_8217D264;
    *self = (unsigned int)lbl_8217BB50;

    self[1] = (unsigned int)lbl_8217BB48;
    count = 6;
    self[7] = 0;
    dest = self + 0x10;
    self[8] = 0;
    src = range;
    self[9] = 0;
    self[10] = 0;
    self[0xb] = 0;
    self[0xc] = 0;
    self[0xd] = 0;
    self[0xe] = 0;
    do {
        *dest++ = *src++;
        --count;
    } while (count != 0);
    self[0x16] = 0;
    self[0x17] = 0;
    *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) & 0x3f;
    self[0x1d] = 0;
    self[0x19] = user;
    self[0x1e] = 0;
    self[0x1c] = resource;
    self[0x1f] = 0;
    self[0x1b] = key;
    self[0x20] = 0;
    self[0x21] = 0;
    self[0x1a] = (unsigned int)owner;
    self[0x22] = 0;
    self[0x23] = 0;
    self[0x34] = id;
    *(unsigned char *)((int)self + 0xda) = (mode & 1) << 1;
    *(unsigned short *)(self + 0x35) = 1;
    *(unsigned char *)((int)self + 0xd6) = 0xff;
    *(unsigned char *)((int)self + 0xd7) = 0xff;
    *(unsigned char *)(self + 0x36) = 0;
    *(unsigned char *)((int)self + 0xd9) = 0;
    *(unsigned char *)((int)self + 0xdb) = (id != 0) << 7 | *(unsigned char *)((int)self + 0xdb) & 0x7f;

    self[0x37] = *point;
    self[0x38] = point[1];

    ((float *)self)[0x50] = 0.0f;
    self[0x39] = point[2];
    self[0x4c] = 0;
    self[0x4d] = 0;
    self[0x4e] = 0;
    self[0x52] = 0;
    *(unsigned short *)(self + 0x53) = 0;
    *(unsigned char *)((int)self + 0x14e) = 1;
    *(unsigned char *)((int)self + 0x14f) = 0x1f;
    ((float *)self)[0x57] = lbl_8217BB40;
    self[0x51] = (unsigned int)lbl_8217BB44;
    self[0x5e] = 0;
    self[0x5f] = 0;
    self[0x60] = 0;
    self[0x4a] = 0xffffffff;
    self[0x4b] = 0;
    self[0x3a] = 0xffffffff;
    self[0x3c] = 0;
    self[0x44] = 0;
    *(unsigned char *)(self + 0x3d) = 0;
    self[0x3b] = 0;
    *(unsigned char *)(self + 0x41) = 0;
    self[0x3e] = 0xffffffff;
    self[0x40] = 0;
    self[0x3f] = 0;
    *(unsigned char *)(self + 0x45) = 0;
    self[0x42] = 0xffffffff;
    self[0x43] = 0;
    *(unsigned char *)(self + 0x49) = 0;
    self[0x46] = 0xffffffff;
    self[0x48] = 0;
    self[0x47] = 0;
    *(int *)(self[0x1c] + 0x5c) = *(int *)(self[0x1c] + 0x5c) + 1;
    ((void (**)(int *))*owner)[1](owner);
    if (owner[0x1f] == 0) {
        owner[0x1f] = (int)self;
        self[5] = 0;
    } else {
        self[5] = owner[0x1f];
        owner[0x1f] = (int)self;
    }
    memcpy(self + 0x23, state, 0x44);
    return self;
}
