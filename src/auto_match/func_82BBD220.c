int fn_82BBD220(unsigned int *layout, unsigned int format)
{
    switch (format) {
    case 2:
    case 8:
    case 9:
    case 43:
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
        layout[1] = 8;
        layout[0] = 8;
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
    case 27:
    case 30:
    case 41:
    case 46:
    case 47:
        layout[0] = 16;
        layout[3] = 0;
        layout[1] = 0;
        layout[2] = 0;
        return 1;
    case 6:
    case 11:
    case 12:
    case 14:
    case 39:
    case 40:
    case 44:
    case 45:
    case 50:
        layout[0] = 8;
        layout[1] = 8;
        layout[2] = 8;
        layout[3] = 8;
        return 4;
    case 7:
    case 54:
        layout[0] = 10;
        layout[3] = 2;
        layout[1] = 10;
        layout[2] = 10;
        return 4;
    case 16:
    case 55:
        layout[0] = 11;
        layout[1] = 11;
        layout[2] = 10;
        layout[3] = 0;
        return 3;
    case 17:
    case 56:
        layout[0] = 10;
        layout[3] = 0;
        layout[1] = 11;
        layout[2] = 11;
        return 3;
    case 25:
    case 28:
    case 31:
    case 42:
    case 48:
        layout[1] = 16;
        layout[0] = 16;
        layout[3] = 0;
        layout[2] = 0;
        return 2;
    case 0:
    case 1:
    case 33:
    case 36:
        layout[0] = 32;
        layout[3] = 0;
        layout[1] = 0;
        layout[2] = 0;
        return 1;
    case 22:
    case 23:
        layout[2] = 0;
        layout[0] = 8;
        layout[1] = 24;
        layout[3] = 0;
        return 2;
    case 26:
    case 29:
    case 32:
        layout[0] = 16;
        layout[1] = 16;
        layout[2] = 16;
        layout[3] = 16;
        return 4;
    case 18:
    case 34:
    case 37:
    case 51:
    case 58:
    case 59:
    case 60:
    case 61:
        layout[1] = 32;
        layout[0] = 32;
        layout[3] = 0;
        layout[2] = 0;
        return 2;
    case 19:
    case 20:
    case 35:
    case 38:
    case 49:
    case 52:
    case 53:
        layout[0] = 32;
        layout[1] = 32;
        layout[2] = 32;
        layout[3] = 32;
        return 4;
    case 57:
        layout[0] = 32;
        layout[1] = 32;
        layout[2] = 32;
        layout[3] = 0;
        return 3;
    default:
        layout[0] = 0;
        layout[3] = 0;
        layout[1] = 0;
        layout[2] = 0;
        return 0;
    }
}
