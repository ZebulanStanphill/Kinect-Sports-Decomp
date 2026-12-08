typedef struct Object_82F40CB8 {
    void *vt;
    int state;
} Object_82F40CB8;

int fn_82F40CB8(Object_82F40CB8 *self, int allowPaused)
{
    int hr = 0;
    if ((allowPaused == 0 || self->state != 2) && self->state != 1 && self->state != 3) {
        hr = 0x80004001;
    }
    return hr;
}
