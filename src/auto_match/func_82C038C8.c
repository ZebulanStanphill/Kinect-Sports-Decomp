// Forwards the low 32 bits of a 64-bit value to fn_82C03700 for the object at +0x250.
// The truncation of the 64-bit parameter is the clrrwi r4, r4, 0.

extern void fn_82C03700(void *obj, unsigned int value);

typedef struct Object {
    unsigned char pad[0x250];
    void *f250;
} Object;

void fn_82C038C8(Object *self, unsigned __int64 value)
{
    fn_82C03700(self->f250, (unsigned int)value);
}
