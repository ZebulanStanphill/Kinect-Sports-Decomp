/* Maps a codec mode and rate index to a bit rate. */
int fn_82BDF890(int mode, unsigned int index, unsigned int *bitRate)
{
    unsigned int rate;

    switch (mode) {
    case 1:
        switch (index) {
        case 1:
            rate = 16000;
            break;
        case 2:
            rate = 24000;
            break;
        case 3:
            rate = 32000;
            break;
        default:
            return 5;
        }
        break;
    case 2:
        switch (index) {
        case 1:
            rate = 24000;
            break;
        case 2:
            rate = 32000;
            break;
        case 3:
            rate = 48000;
            break;
        default:
            return 5;
        }
        break;
    case 3:
        switch (index) {
        case 59:
            rate = 8800;
            break;
        case 1:
            rate = 9600;
            break;
        case 12:
            rate = 10000;
            break;
        case 13:
            rate = 10400;
            break;
        case 14:
            rate = 10800;
            break;
        case 15:
            rate = 11200;
            break;
        case 16:
            rate = 11600;
            break;
        case 2:
            rate = 12000;
            break;
        case 17:
            rate = 12400;
            break;
        case 18:
            rate = 12800;
            break;
        case 19:
            rate = 13200;
            break;
        case 20:
            rate = 13600;
            break;
        case 21:
            rate = 14000;
            break;
        case 3:
            rate = 14400;
            break;
        case 22:
            rate = 14800;
            break;
        case 23:
            rate = 15200;
            break;
        case 24:
            rate = 15600;
            break;
        case 25:
            rate = 16000;
            break;
        case 26:
            rate = 16400;
            break;
        case 4:
            rate = 16800;
            break;
        case 27:
            rate = 17200;
            break;
        case 28:
            rate = 17600;
            break;
        case 29:
            rate = 18000;
            break;
        case 30:
            rate = 18400;
            break;
        case 31:
            rate = 18800;
            break;
        case 5:
            rate = 19200;
            break;
        case 32:
            rate = 19600;
            break;
        case 33:
            rate = 20000;
            break;
        case 34:
            rate = 20400;
            break;
        case 35:
            rate = 20800;
            break;
        case 36:
            rate = 21200;
            break;
        case 6:
            rate = 21600;
            break;
        case 37:
            rate = 22000;
            break;
        case 38:
            rate = 22400;
            break;
        case 39:
            rate = 22800;
            break;
        case 40:
            rate = 23200;
            break;
        case 41:
            rate = 23600;
            break;
        case 7:
            rate = 24000;
            break;
        case 42:
            rate = 24400;
            break;
        case 43:
            rate = 24800;
            break;
        case 44:
            rate = 25200;
            break;
        case 45:
            rate = 25600;
            break;
        case 46:
            rate = 26000;
            break;
        case 8:
            rate = 26400;
            break;
        case 47:
            rate = 26800;
            break;
        case 48:
            rate = 27200;
            break;
        case 49:
            rate = 27600;
            break;
        case 50:
            rate = 28000;
            break;
        case 51:
            rate = 28400;
            break;
        case 9:
            rate = 28800;
            break;
        case 52:
            rate = 29200;
            break;
        case 53:
            rate = 29600;
            break;
        case 54:
            rate = 30000;
            break;
        case 55:
            rate = 30400;
            break;
        case 56:
            rate = 30800;
            break;
        case 10:
            rate = 31200;
            break;
        case 57:
            rate = 31600;
            break;
        case 58:
            rate = 32000;
            break;
        default:
            return 5;
        }
        break;
    default:
        return 6;
    }
    *bitRate = rate;
    return 0;
}
