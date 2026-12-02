int fn_82BBD3B8(unsigned int *layout, unsigned int format)
{
    switch (format) {
    case 2:
    case 8:
    case 9:
        layout[0] = 8;
        layout[3] = 0;
        layout[1] = 0;
        layout[2] = 0;
        return 1;
    case 3:
        layout[0] = 5;
        layout[3] = 1;
        layout[1] = 5;
        layout[2] = 5;
        return 4;
    case 4:
        layout[0] = 5;
        layout[1] = 6;
        layout[3] = 0;
        layout[2] = 5;
        return 3;
    case 5:
        layout[0] = 5;
        layout[1] = 5;
        layout[2] = 6;
        layout[3] = 0;
        return 3;
    case 10:
        layout[0] = 8;
        layout[1] = 8;
        layout[3] = 0;
        layout[2] = 0;
        return 2;
    case 15:
        layout[0] = 4;
        layout[3] = 4;
        layout[1] = 4;
        layout[2] = 4;
        return 4;
    case 24:
    case 30:
        layout[0] = 16;
        layout[3] = 0;
        layout[1] = 0;
        layout[2] = 0;
        return 1;
    case 6:
    case 14:
        layout[0] = 8;
        layout[1] = 8;
        layout[2] = 8;
        layout[3] = 8;
        return 4;
    case 7:
        layout[0] = 10;
        layout[3] = 2;
        layout[1] = 10;
        layout[2] = 10;
        return 4;
    case 16:
        layout[0] = 11;
        layout[1] = 11;
        layout[2] = 10;
        layout[3] = 0;
        return 3;
    case 17:
        layout[0] = 10;
        layout[3] = 0;
        layout[1] = 11;
        layout[2] = 11;
        return 3;
    case 25:
    case 31:
        layout[0] = 16;
        layout[1] = 16;
        layout[3] = 0;
        layout[2] = 0;
        return 2;
    case 36:
        layout[0] = 32;
        layout[3] = 0;
        layout[1] = 0;
        layout[2] = 0;
        return 1;
    case 26:
    case 32:
        layout[0] = 16;
        layout[1] = 16;
        layout[2] = 16;
        layout[3] = 16;
        return 4;
    case 37:
        layout[0] = 32;
        layout[1] = 32;
        layout[3] = 0;
        layout[2] = 0;
        return 2;
    case 38:
        layout[0] = 32;
        layout[1] = 32;
        layout[2] = 32;
        layout[3] = 32;
        return 4;
    default:
        layout[0] = 0;
        layout[3] = 0;
        layout[1] = 0;
        layout[2] = 0;
        return 0;
    }
}
