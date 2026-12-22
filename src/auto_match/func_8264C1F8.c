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
    unsigned char stateFlags;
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

static __forceinline unsigned char TargetsUnchanged(Device_8264C1F8 *device)
{
    if ((device->stateFlags & 0x20) &&
        (device->savedTargets[0] == device->targets[0] || device->targets[0] == 0) &&
        (device->savedTargets[1] == device->targets[1] || device->targets[1] == 0) &&
        (device->savedTargets[2] == device->targets[2] || device->targets[2] == 0) &&
        (device->savedTargets[3] == device->targets[3] || device->targets[3] == 0) &&
        (device->savedTargets[4] == device->targets[4] || device->targets[4] == 0)) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char UsesSavedTargets(Device_8264C1F8 *device)
{
    return (device->stateFlags & 0x10) ? 1 : TargetsUnchanged(device);
}

void fn_8264C1F8(Device_8264C1F8 *device, unsigned int tile, unsigned int count)
{
    unsigned int *cursor;

    device->tileState->flags |= 0x40;
    if (tile != 0 || count != 0) {
        device->tile = tile;
        device->tiling = 1;
        device->tileCount = count;
        device->stateFlags &= 0xfe;
    } else {
        device->tiling = 0;
        device->stateFlags =
            (device->stateFlags & 0xfe) | ((!(device->stateFlags & 8) && !(device->stateFlags & 4) &&
                                            !device->suspended && UsesSavedTargets(device)) &
                                           1);
        device->tileCount = 0;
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
