typedef struct Object_8252CB48 Object_8252CB48;

struct Object_8252CB48 {
    char padding[0x8c0];
    char *data;
    char padding2[0x60];
    void (*callback)(Object_8252CB48 *self, unsigned int index, unsigned char value);
};

void fn_8252CB48(Object_8252CB48 *self, int channel, unsigned int index, unsigned char value)
{
    if (self->callback != 0) {
        self->callback(self, index, value);
    }
    if (self->data != 0) {
        int bit = (index & 0xff) * 4;
        char *base = self->data + 0xd0;
        unsigned char *slot = (unsigned char *)(base + channel * 32 + bit / 8 + 4);
        int shift = bit % 8;
        *slot = (*slot & ~(15 << shift)) | ((value & 0xff) << shift);
        *(unsigned int *)(base + (channel + 0x11) * 4) = 1;
    }
}
