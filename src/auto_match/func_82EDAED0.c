extern int abs(int x);
#pragma intrinsic(abs)

typedef struct BIH_82EDAED0 {
    unsigned int biSize;
    int biWidth;
    int biHeight;
    unsigned short biPlanes;
    unsigned short biBitCount;
    unsigned int biCompression;
    unsigned int biSizeImage;
    int biXPelsPerMeter;
    int biYPelsPerMeter;
    unsigned int biClrUsed;
    unsigned int biClrImportant;
} BIH_82EDAED0;

typedef struct Dec_82EDAED0 {
    unsigned char pad0000[0x14];
    unsigned char *f014;
    unsigned char *f018;
    unsigned char *f01c;
    unsigned char pad0020[0x2c0];
    __int64 f2e0;
    unsigned char pad02e8[0x28];
    unsigned char *f310;
    unsigned char pad0314[0x234];
    int f548;
    unsigned char pad054c[0x4];
    int f550;
    int f554;
    unsigned char pad0558[0x4];
    int f55c;
    unsigned char pad0560[0x4];
    int f564;
    int f568;
    int f56c;
    int f570;
    int f574;
    int f578;
    unsigned char pad057c[0x2d0];
    int f84c;
    unsigned char pad0850[0x2a0];
    int faf0;
    unsigned char pad0af4[0x138c];
    unsigned char *f1e80;
    unsigned char *f1e84;
    unsigned char *f1e88;
    unsigned char pad1e8c[0x138];
    BIH_82EDAED0 f1fc4;
    unsigned char pad1fec[0x2aa8];
    unsigned char *f4a94;
    unsigned char *f4a98;
    unsigned char *f4a9c;
    unsigned char pad4aa0[0x4];
    void *f4aa4;
    BIH_82EDAED0 *f4aa8;
    unsigned char pad4aac[0x4];
    int f4ab0;
    int f4ab4;
    unsigned char pad4ab8[0x1c];
    BIH_82EDAED0 f4ad4;
    BIH_82EDAED0 *f4afc;
    unsigned char pad4b00[0x4];
    unsigned char *f4b04;
    unsigned char pad4b08[0x4];
    int f4b0c;
    unsigned char pad4b10[0x2c90];
    int f77a0;
    int f77a4;
    unsigned char pad77a8[0x78];
    int f7820;
    int f7824;
} Dec_82EDAED0;

extern int fn_82ED5948(Dec_82EDAED0 *self, const BIH_82EDAED0 *srcBih, const BIH_82EDAED0 *dstBih, int offX,
                       int offY, int width, int height, const unsigned char *srcY, void *dstBuf,
                       const unsigned char *srcU, const unsigned char *srcV);
extern void fn_82ED5AA0(Dec_82EDAED0 *self, unsigned char *dstY, unsigned char *dstU, unsigned char *dstV,
                        const unsigned char *srcY, const unsigned char *srcU, const unsigned char *srcV,
                        unsigned int widthY, int sizeY, unsigned int widthUV, int sizeUV, int strideY,
                        int heightY, int strideUV, int heightUV, int mirror);
extern void fn_82ED5C68(Dec_82EDAED0 *self, const unsigned char *y, const unsigned char *u,
                        const unsigned char *v, unsigned char *dst);
extern void fn_82F00638(Dec_82EDAED0 *self, unsigned char *y, unsigned char *u, unsigned char *v, int sizeY,
                        int sizeUV);

void fn_82EDAED0(Dec_82EDAED0 *self)
{
    int chromaH = self->f55c;
    int chromaW = self->f554;
    int lumaH = self->f550;
    int lumaW = self->f548;
    int chromaSize = chromaW * chromaH;
    int lumaSize = lumaW * lumaH;
    unsigned char *uPtr;
    unsigned char *yPtr;
    unsigned char *vPtr;

    if (self->f7820 != 0 || self->f7824 != 0 ||
        ((self->f77a0 != 0 || self->f77a4 != 0) &&
         (self->f4ab0 != self->f4aa8->biWidth || self->f4ab4 != self->f4aa8->biHeight)) ||
        self->f4b0c != 0) {
        if (self->f84c != 0 && self->f2e0 != 1) {
            if (self->faf0 == 2 || self->faf0 == 4) {
                unsigned char *srcY = self->f4a94;
                unsigned char *srcU = self->f4a98;
                unsigned char *srcV = self->f4a9c;
                yPtr = srcY;
                uPtr = srcU;
                vPtr = srcV;
                fn_82ED5AA0(self, srcY, srcU, srcV, srcY, srcU, srcV, lumaW, lumaSize, chromaW, chromaSize,
                            self->f564, self->f56c, self->f568, self->f570, self->f4b0c);
            } else {
                int off = self->f578;
                yPtr = self->f1e88;
                uPtr = self->f1e80 + off;
                vPtr = self->f1e84 + off;
                fn_82ED5AA0(self, yPtr, uPtr, vPtr, self->f310, self->f018 + off, self->f01c + off, lumaW,
                            lumaSize, chromaW, chromaSize, self->f564, self->f56c, self->f568, self->f570,
                            self->f4b0c);
            }
        } else {
            int off = self->f578;
            yPtr = self->f310;
            uPtr = self->f018 + off;
            vPtr = self->f01c + off;
            fn_82ED5AA0(self, yPtr, uPtr, vPtr, self->f4a94, self->f4a98, self->f4a9c, lumaW, lumaSize,
                        chromaW, chromaSize, self->f564, lumaH, self->f568, chromaH, self->f4b0c);
        }

        if (self->f7820 != 0 || self->f7824 != 0) {
            fn_82F00638(self, yPtr, uPtr, vPtr, lumaSize, chromaSize);
        }

        if ((self->f77a0 != 0 || self->f77a4 != 0) &&
            (self->f4ab0 != self->f4aa8->biWidth || self->f4ab4 != self->f4aa8->biHeight)) {
            BIH_82EDAED0 *dstBih;
            fn_82ED5C68(self, yPtr, uPtr, vPtr, self->f4b04);
            dstBih = self->f4afc;
            fn_82ED5948(self, &self->f4ad4, dstBih, 0, 0, dstBih->biWidth, dstBih->biHeight, self->f4b04,
                        self->f4aa4, 0, 0);
        } else {
            BIH_82EDAED0 *srcBih = self->f4aa8;
            unsigned int comp = srcBih->biCompression;
            if (comp == 0x56555949 || comp == 0x30323449 || comp == 0x31313450) {
                fn_82ED5948(self, srcBih, self->f4afc, 0, 0, self->f548, self->f550, yPtr, self->f4aa4, uPtr,
                            vPtr);
            } else {
                fn_82ED5948(self, &self->f1fc4, self->f4afc, 0, 0, self->f548, self->f550, yPtr, self->f4aa4,
                            uPtr, vPtr);
            }
        }
    } else {
        BIH_82EDAED0 bih;
        BIH_82EDAED0 *dstBih = self->f4afc;
        int w;
        int h;
        int absW;
        int absH;

        bih.biSize = sizeof(BIH_82EDAED0);
        bih.biPlanes = 1;
        bih.biHeight = self->f56c;
        bih.biWidth = self->f564;
        bih.biCompression = 0x56555949;
        bih.biBitCount = 12;
        bih.biSizeImage = (self->f564 * self->f56c * 3) / 2;

        absW = abs(dstBih->biWidth);
        w = lumaW < absW ? lumaW : absW;
        absH = abs(dstBih->biHeight);
        if (lumaH >= absH) {
            lumaH = absH;
        }
        h = lumaH;

        if (self->f84c != 0 && self->f2e0 != 1 && self->faf0 != 2 && self->faf0 != 4) {
            fn_82ED5948(self, &bih, dstBih, 32, 32, w, h, self->f014, self->f4aa4, self->f018, self->f01c);
        } else {
            fn_82ED5948(self, &bih, dstBih, 32, 32, w, h, self->f4a94 - self->f574, self->f4aa4,
                        self->f4a98 - self->f578, self->f4a9c - self->f578);
        }
    }
}
