typedef struct ShaderDevice ShaderDevice;

typedef struct ShaderDeviceVtbl {
    void *slots[3];
    void (*assignConstant)(ShaderDevice *self, int negate, int type, int index, unsigned int *constIndex,
                           unsigned int *constSlot);
} ShaderDeviceVtbl;

struct ShaderDevice {
    ShaderDeviceVtbl *vt;
};

void fn_82B7C120(ShaderDevice *self, int index, unsigned char enable, unsigned int *constIndex,
                 unsigned int *constSlot)
{
    int negate;

    if (enable) {
        negate = 0;
    } else {
        negate = 1;
    }
    self->vt->assignConstant(self, negate, 0, index, constIndex, constSlot);
}
