typedef struct Scaler_82F338B8 {
    unsigned char pad00[0x64];
    unsigned char *srcY;
    unsigned char *srcU;
    unsigned char *srcV;
    unsigned char *dstY;
    unsigned char *dstU;
    unsigned char *dstV;
} Scaler_82F338B8;

extern void fn_82F2F398(Scaler_82F338B8 *self, double stepX, double startX, double stepY, double startY);
extern void fn_82F30F38(Scaler_82F338B8 *self, double stepX, double startX, double stepY, double startY);
extern void fn_82F31CF8(Scaler_82F338B8 *self, double stepX, double startX, double stepY, double startY,
                        int swap);
extern unsigned char lbl_832617F0;

void fn_82F338B8(Scaler_82F338B8 *self, unsigned char *srcY, unsigned char *srcU, unsigned char *srcV,
                 unsigned char *dstY, unsigned char *dstU, unsigned char *dstV, double stepX, double startX,
                 double stepY, double startY, unsigned int format)
{
    lbl_832617F0 = (format == 0x31313450);
    self->dstY = dstY;
    self->dstU = dstU;
    self->dstV = dstV;
    self->srcY = srcY;
    self->srcU = srcU;
    self->srcV = srcV;
    if (lbl_832617F0 == 0 && format != 0x50343232) {
        if (format == 0x32595559) {
            fn_82F31CF8(self, stepX, startX, stepY, startY, 1);
        } else if (format == 0x59565955) {
            fn_82F31CF8(self, stepX, startX, stepY, startY, 0);
        } else if (format == 0 || format == 0x41595556) {
            fn_82F30F38(self, stepX, startX, stepY, startY);
        } else {
            fn_82F2F398(self, stepX, startX, stepY, startY);
        }
    }
}
