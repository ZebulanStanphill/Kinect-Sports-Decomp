/* Each macroblock supplies four luma samples and two chroma samples.
 * The first row has no upper neighbor, so only its lower luma row contributes low bits. */
typedef unsigned char Byte;

typedef struct {
    char pad[0x2d0];
    unsigned width;
} Decoder;

#define HI0(x) ((x) & 0xc0)
#define HI1(x) (((x) >> 2) & 0x30)
#define HI2(x) (((x) >> 4) & 0x0c)
#define HI3(x) (((x) >> 6) & 3)
#define LO0(x) (((x) & 12) << 4)
#define LO1(x) (((x) & 12) << 2)
#define LO2(x) ((x) & 12)
#define LO3(x) (((x) & 12) >> 2)

void fn_82F22718(Decoder *dec, Byte *lowBase, Byte *lowU, Byte *lowV, Byte *highBase, Byte *highU,
                 Byte *highV, const char *src, int first, int end, int top)
{
    Byte *low = lowBase;
    Byte *high = highBase;
    Byte *high2 = high + ((dec->width + 1) >> 1);
    Byte *low2 = low + ((dec->width + 1) >> 1);
    int row, i;
    if (top) {
        row = 1;
        for (i = 0; i < ((int)dec->width >> 2); i++) {
            Byte vhigh = HI0(src[0]) | HI1(src[1]);
            Byte vhigh2 = HI0(src[2]) | HI1(src[3]);
            Byte vlow = LO0(src[2]) | LO1(src[3]);
            Byte vhighU = HI0(src[4]);
            Byte vhighV = HI0(src[5]);
            vhigh |= HI2(src[6]) | HI3(src[7]);
            vhigh2 |= HI2(src[8]) | HI3(src[9]);
            vlow |= LO2(src[8]) | LO3(src[9]);
            vhighU |= HI1(src[10]);
            vhighV |= HI1(src[11]);
            *high++ = vhigh;
            *high2++ = vhigh2;
            *low++ = vlow;
            vhigh = HI0(src[12]) | HI1(src[13]);
            vhigh2 = HI0(src[14]) | HI1(src[15]);
            vlow = LO0(src[14]) | LO1(src[15]);
            vhighU |= HI2(src[16]);
            vhighV |= HI2(src[17]);
            vhigh |= HI2(src[18]) | HI3(src[19]);
            vhigh2 |= HI2(src[20]) | HI3(src[21]);
            vlow |= LO2(src[20]) | LO3(src[21]);
            vhighU |= HI3(src[22]);
            vhighV |= HI3(src[23]);
            *high++ = vhigh;
            *high2++ = vhigh2;
            *low++ = vlow;
            *highU++ = vhighU;
            *highV++ = vhighV;
            src += 24;
        }
        if (dec->width & 3) {
            Byte vhigh = HI0(src[0]) | HI1(src[1]);
            Byte vhigh2 = HI0(src[2]) | HI1(src[3]);
            Byte vlow = LO0(src[2]) | LO1(src[3]);
            Byte vhighU = HI0(src[4]);
            Byte vhighV = HI0(src[5]);
            src += 6;
            if ((dec->width & 2) == 2) {
                vhigh |= HI2(src[0]) | HI3(src[1]);
                vhigh2 |= HI2(src[2]) | HI3(src[3]);
                vlow |= LO2(src[2]) | LO3(src[3]);
                vhighU |= HI1(src[4]);
                vhighV |= HI1(src[5]);
                src += 6;
            }
            *high++ = vhigh;
            *high2++ = vhigh2;
            *low++ = vlow;
            if ((dec->width & 3) == 3) {
                vhigh = HI0(src[0]) | HI1(src[1]);
                vhigh2 = HI0(src[2]) | HI1(src[3]);
                vlow = LO0(src[2]) | LO1(src[3]);
                vhighU |= HI2(src[4]);
                vhighV |= HI2(src[5]);
                *high++ = vhigh;
                *high2++ = vhigh2;
                *low++ = vlow;
                src += 6;
            }
            *highU++ = vhighU;
            *highV++ = vhighV;
        }
        high = high2;

        low2 = low + ((dec->width + 1) >> 1);
        high2 = high + ((dec->width + 1) >> 1);
    } else
        row = first;
    for (; row < end; row++) {
        for (i = 0; i < ((int)dec->width >> 2); i++) {
            Byte vhigh = HI0(src[0]) | HI1(src[1]);
            Byte vlow = LO0(src[0]) | LO1(src[1]);
            Byte vhigh2 = HI0(src[2]) | HI1(src[3]);
            Byte vlow2 = LO0(src[2]) | LO1(src[3]);
            Byte vhighU = HI0(src[4]);
            Byte vhighV = HI0(src[5]);
            Byte vlowU = LO0(src[4]);
            Byte vlowV = LO0(src[5]);
            vhigh |= HI2(src[6]) | HI3(src[7]);
            vlow |= LO2(src[6]) | LO3(src[7]);
            vhigh2 |= HI2(src[8]) | HI3(src[9]);
            vlow2 |= LO2(src[8]) | LO3(src[9]);
            vhighU |= HI1(src[10]);
            vhighV |= HI1(src[11]);
            vlowU |= LO1(src[10]);
            vlowV |= LO1(src[11]);
            *high++ = vhigh;
            *high2++ = vhigh2;
            *low++ = vlow;
            *low2++ = vlow2;
            vhigh = HI0(src[12]) | HI1(src[13]);
            vlow = LO0(src[12]) | LO1(src[13]);
            vhigh2 = HI0(src[14]) | HI1(src[15]);
            vlow2 = LO0(src[14]) | LO1(src[15]);
            vhighU |= HI2(src[16]);
            vhighV |= HI2(src[17]);
            vlowU |= LO2(src[16]);
            vlowV |= LO2(src[17]);
            vhigh |= HI2(src[18]) | HI3(src[19]);
            vlow |= LO2(src[18]) | LO3(src[19]);
            vhigh2 |= HI2(src[20]) | HI3(src[21]);
            vlow2 |= LO2(src[20]) | LO3(src[21]);
            vhighU |= HI3(src[22]);
            vhighV |= HI3(src[23]);
            vlowU |= LO3(src[22]);
            vlowV |= LO3(src[23]);
            *high++ = vhigh;
            *high2++ = vhigh2;
            *low++ = vlow;
            *low2++ = vlow2;
            *lowU++ = vlowU;
            *lowV++ = vlowV;
            *highU++ = vhighU;
            *highV++ = vhighV;
            src += 24;
        }
        if (dec->width & 3) {
            Byte vhigh = HI0(src[0]) | HI1(src[1]);
            Byte vhigh2 = HI0(src[2]) | HI1(src[3]);
            Byte vlow = LO0(src[0]) | LO1(src[1]);
            Byte vlow2 = LO0(src[2]) | LO1(src[3]);
            Byte vhighU = HI0(src[4]);
            Byte vhighV = HI0(src[5]);
            Byte vlowU = LO0(src[4]);
            Byte vlowV = LO0(src[5]);
            src += 6;
            if ((dec->width & 2) == 2) {
                vhigh |= HI2(src[0]) | HI3(src[1]);
                vhigh2 |= HI2(src[2]) | HI3(src[3]);
                vlow |= LO2(src[0]) | LO3(src[1]);
                vlow2 |= LO2(src[2]) | LO3(src[3]);
                vhighU |= HI1(src[4]);
                vhighV |= HI1(src[5]);
                vlowU |= LO1(src[4]);
                vlowV |= LO1(src[5]);
                src += 6;
            }
            *high++ = vhigh;
            *high2++ = vhigh2;
            *low++ = vlow;
            *low2++ = vlow2;
            if ((dec->width & 3) == 3) {
                vhigh = HI0(src[0]) | HI1(src[1]);
                vhigh2 = HI0(src[2]) | HI1(src[3]);
                vlow = LO0(src[0]) | LO1(src[1]);
                vlow2 = LO0(src[2]) | LO1(src[3]);
                vhighU |= HI2(src[4]);
                vhighV |= HI2(src[5]);
                vlowU |= LO2(src[4]);
                vlowV |= LO2(src[5]);
                *high++ = vhigh;
                *high2++ = vhigh2;
                *low++ = vlow;
                *low2++ = vlow2;
                src += 6;
            }
            *lowU++ = vlowU;
            *lowV++ = vlowV;
            *highU++ = vhighU;
            *highV++ = vhighV;
        }
        high = high2;
        low = low2;
        low2 = low + ((dec->width + 1) >> 1);
        high2 = high + ((dec->width + 1) >> 1);
    }
}
