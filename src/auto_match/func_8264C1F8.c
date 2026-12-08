typedef union Flags_8264C1F8 {
    unsigned char byte;

    struct {
        unsigned char padding : 2;
        unsigned char compareTargets : 1;
        unsigned char useSavedTargets : 1;
        unsigned char depthActive : 1;
        unsigned char stencilActive : 1;
        unsigned char unknown : 1;
        unsigned char enabled : 1;
    } bits;
} Flags_8264C1F8;

typedef struct TileState_8264C1F8 {
    char pad0[0x6c];
    unsigned int flags;
} TileState_8264C1F8;

typedef struct Device_8264C1F8 {
    unsigned int pad0[0xc];
    unsigned int *cursor;
    unsigned int pad34;
    unsigned int *limit;
    unsigned char padx[0x2ab4 - 0x3c];
    unsigned int predication;
    unsigned int predicationCount;
    Flags_8264C1F8 flags;
    unsigned char pad2abd[0x304b - 0x2abd];
    unsigned char suspended;
    unsigned char pad304c[0x3148 - 0x304c];
    unsigned int targets[5];
    unsigned char pad315c[0x3254 - 0x315c];
    unsigned int tile;
    unsigned int tileCount;
    unsigned int tiling;
    unsigned int pad3260[2];
    unsigned int savedTargets[5];
    unsigned int pad327c[(0x35a0 - 0x327c) / 4];
    TileState_8264C1F8 *tileState;
} Device_8264C1F8;

extern unsigned int *fn_82645110(Device_8264C1F8 *);

void fn_8264C1F8(Device_8264C1F8 *device, unsigned int tile, unsigned int count)
{
    Flags_8264C1F8 flags;
    unsigned char targetsUnchanged;
    unsigned int enabled;
    unsigned int *cursor;

    device->tileState->flags |= 0x40;
    if (tile != 0 || count != 0) {
        device->tile = tile;
        device->tiling = 1;
        device->tileCount = count;
        device->flags.byte &= 0xfe;
    } else {
        flags = device->flags;
        device->tiling = 0;
        if (flags.bits.depthActive == 0 && flags.bits.stencilActive == 0 && device->suspended == 0) {
            if (flags.bits.useSavedTargets != 0) {
                targetsUnchanged = 1;
            } else {
                targetsUnchanged =
                    !(flags.bits.compareTargets == 0 ||
                      (device->savedTargets[0] != device->targets[0] && device->targets[0] != 0) ||
                      (device->savedTargets[1] != device->targets[1] && device->targets[1] != 0) ||
                      (device->savedTargets[2] != device->targets[2] && device->targets[2] != 0) ||
                      (device->savedTargets[3] != device->targets[3] && device->targets[3] != 0) ||
                      (device->savedTargets[4] != device->targets[4] && device->targets[4] != 0));
            }
            enabled = 1;
            if (!(unsigned char)targetsUnchanged) {
                enabled = 0;
            }
        } else {
            enabled = 0;
        }
        device->tileCount = 0;
        flags.bits.enabled = enabled;
        device->flags = flags;
        device->tile = 0xffffffff;
    }
    cursor = device->cursor;
    device->predication = tile;
    device->predicationCount = count;
    if (cursor > device->limit) {
        cursor = fn_82645110(device);
    }
    *++cursor = 0xc0006000;
    *++cursor = device->tile;
    *++cursor = 0xc0006100;
    *++cursor = device->tileCount;
    device->cursor = cursor;
}
