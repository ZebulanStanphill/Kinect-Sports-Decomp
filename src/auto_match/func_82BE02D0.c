/* Bitrate table lookup: for a codec mode and a bitrate in bits per second, returns a rate
   class and a table index, plus the bits in one 20 ms frame (bitrate / 50). 0 on success,
   3 for a bitrate the mode does not support, 6 for an unknown mode. */
int fn_82BE02D0(unsigned int mode, unsigned int bitrate, int *outClass, int *outIndex,
                unsigned int *outFrameBits)
{
    int rateClass;
    int index;
    unsigned int frameBits;

    switch (mode) {
    case 0:
        rateClass = 14;
        index = 0;
        frameBits = bitrate / 50;
        break;
    case 1:
        frameBits = bitrate / 50;
        rateClass = 14;
        switch (bitrate) {
        case 16000:
            index = 1;
            break;
        case 24000:
            index = 2;
            break;
        case 32000:
            index = 3;
            break;
        default:
            return 3;
        }
        break;
    case 2:
        frameBits = bitrate / 50;
        rateClass = 28;
        switch (bitrate) {
        case 24000:
            index = 1;
            break;
        case 32000:
            index = 2;
            break;
        case 48000:
            index = 3;
            break;
        default:
            return 3;
        }
        break;
    case 3:
        frameBits = bitrate / 50;
        switch (bitrate) {
        case 8800:
            rateClass = 12;
            index = 59;
            break;
        case 9600:
            rateClass = 12;
            index = 1;
            break;
        case 10000:
            rateClass = 12;
            index = 12;
            break;
        case 10400:
            rateClass = 12;
            index = 13;
            break;
        case 10800:
            rateClass = 12;
            index = 14;
            break;
        case 11200:
            rateClass = 12;
            index = 15;
            break;
        case 11600:
            rateClass = 12;
            index = 16;
            break;
        case 12000:
            rateClass = 12;
            index = 2;
            break;
        case 12400:
            rateClass = 12;
            index = 17;
            break;
        case 12800:
            rateClass = 12;
            index = 18;
            break;
        case 13200:
            rateClass = 12;
            index = 19;
            break;
        case 13600:
            rateClass = 12;
            index = 20;
            break;
        case 14000:
            rateClass = 12;
            index = 21;
            break;
        case 14400:
            rateClass = 16;
            index = 3;
            break;
        case 14800:
            rateClass = 16;
            index = 22;
            break;
        case 15200:
            rateClass = 16;
            index = 23;
            break;
        case 15600:
            rateClass = 16;
            index = 24;
            break;
        case 16000:
            rateClass = 16;
            index = 25;
            break;
        case 16400:
            rateClass = 16;
            index = 26;
            break;
        case 16800:
            rateClass = 18;
            index = 4;
            break;
        case 17200:
            rateClass = 18;
            index = 27;
            break;
        case 17600:
            rateClass = 18;
            index = 28;
            break;
        case 18000:
            rateClass = 18;
            index = 29;
            break;
        case 18400:
            rateClass = 18;
            index = 30;
            break;
        case 18800:
            rateClass = 18;
            index = 31;
            break;
        case 19200:
            rateClass = 20;
            index = 5;
            break;
        case 19600:
            rateClass = 20;
            index = 32;
            break;
        case 20000:
            rateClass = 20;
            index = 33;
            break;
        case 20400:
            rateClass = 20;
            index = 34;
            break;
        case 20800:
            rateClass = 20;
            index = 35;
            break;
        case 21200:
            rateClass = 20;
            index = 36;
            break;
        case 21600:
            rateClass = 22;
            index = 6;
            break;
        case 22000:
            rateClass = 22;
            index = 37;
            break;
        case 22400:
            rateClass = 22;
            index = 38;
            break;
        case 22800:
            rateClass = 22;
            index = 39;
            break;
        case 23200:
            rateClass = 22;
            index = 40;
            break;
        case 23600:
            rateClass = 22;
            index = 41;
            break;
        case 24000:
            rateClass = 24;
            index = 7;
            break;
        case 24400:
            rateClass = 24;
            index = 42;
            break;
        case 24800:
            rateClass = 24;
            index = 43;
            break;
        case 25200:
            rateClass = 24;
            index = 44;
            break;
        case 25600:
            rateClass = 24;
            index = 45;
            break;
        case 26000:
            rateClass = 24;
            index = 46;
            break;
        case 26400:
            rateClass = 26;
            index = 8;
            break;
        case 26800:
            rateClass = 26;
            index = 47;
            break;
        case 27200:
            rateClass = 26;
            index = 48;
            break;
        case 27600:
            rateClass = 26;
            index = 49;
            break;
        case 28000:
            rateClass = 26;
            index = 50;
            break;
        case 28400:
            rateClass = 26;
            index = 51;
            break;
        case 28800:
            rateClass = 28;
            index = 9;
            break;
        case 29200:
            rateClass = 28;
            index = 52;
            break;
        case 29600:
            rateClass = 28;
            index = 53;
            break;
        case 30000:
            rateClass = 28;
            index = 54;
            break;
        case 30400:
            rateClass = 28;
            index = 55;
            break;
        case 30800:
            rateClass = 28;
            index = 56;
            break;
        case 31200:
            rateClass = 28;
            index = 10;
            break;
        case 31600:
            rateClass = 28;
            index = 57;
            break;
        case 32000:
            rateClass = 28;
            index = 58;
            break;
        default:
            return 3;
        }
        break;
    default:
        return 6;
    }
    *outClass = rateClass;
    *outIndex = index;
    *outFrameBits = frameBits;
    return 0;
}
