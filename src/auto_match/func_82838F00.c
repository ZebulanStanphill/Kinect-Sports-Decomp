typedef struct Vec4_82838F00 {
    float x, y, z, w;
} Vec4_82838F00;

typedef struct Device_82838F00 {
    unsigned __int64 dirtyConstants[2];
    char pad10[0x770];
    Vec4_82838F00 constants[256];
} Device_82838F00;

void fn_82838F00(Device_82838F00 *self, unsigned int reg, const float *v)
{
    float x, y, z, w;
    x = v[0];
    w = v[3];
    y = v[1];
    z = v[2];
    self->constants[reg].x = x;
    self->constants[reg].y = y;
    self->constants[reg].z = z;
    self->constants[reg].w = w;
    self->dirtyConstants[0] |= 0x8000000000000000ULL >> (reg >> 2);
}
