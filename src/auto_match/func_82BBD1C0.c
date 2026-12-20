int fn_82BBD1C0(unsigned int format)
{
    switch (format) {
    case 3:
    case 6:
    case 7:
    case 0xe:
    case 0xf:
    case 0x1a:
    case 0x20:
    case 0x26:
        return 4;
    case 4:
    case 5:
    case 0x10:
    case 0x11:
        return 3;
    case 10:
    case 0x19:
    case 0x1f:
    case 0x25:
        return 2;
    case 2:
    case 8:
    case 9:
    case 0x18:
    case 0x1e:
    case 0x24:
        return 1;
    default:
        return 0;
    }
}
