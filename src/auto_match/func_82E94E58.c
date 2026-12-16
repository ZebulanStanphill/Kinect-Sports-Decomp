typedef struct Plane_82E94E58 {
    char pad0[0x40];
    int y;
    char pad44[0x58 - 0x44];
    int u;
    char pad5C[0x70 - 0x5c];
    int v;
} Plane_82E94E58;

typedef struct Slice_82E94E58 {
    int colStart;
    int colEnd;
    int rowStart;
    int rowEnd;
    int depthStart;
    int depthEnd;
    int lumaOffset;
    int chromaOffset;
    char pad20[0x30];
    int dctBuffer;
    int coefBuffer;
    unsigned int mbRowStart;
    unsigned int mbRowEnd;
    unsigned int prevRowEnd;
    unsigned int evenRowEnd;
    int pixelRowStart;
    int mbStart;
    int mbIndex;
    char pad74[0x100];
    int mvBuffer;
    int modeBuffer;
    int residualBuffer;
    int flagBuffer;
    int predBuffer0;
    int predBuffer1;
    int predBuffer2;
    int predBuffer3;
    int infoBuffer0;
    int infoBuffer1;
    int infoBuffer2;
    int infoBuffer3;
    int lumaRow;
    char pad1A8[0x4];
    int lumaRowOffset;
    int chromaRowOffset;
    Plane_82E94E58 *source;
    int frame;
    int sourceY;
    int sourceU;
    int sourceV;
    int frameY;
    int frameU;
    int frameV;
    Plane_82E94E58 *reference;
    int referenceY;
    int referenceU;
    int referenceV;
    char pad1E4[0x78];
    int mbColEnd;
    char pad260[0x168];
} Slice_82E94E58;

typedef struct Encoder_82E94E58 {
    char pad0[0x14];
    int frameBase;
    char pad18[0x2b8];
    int mbWidth;
    unsigned int mbHeight;
    unsigned int mbCount;
    char pad2DC[0x28];
    Plane_82E94E58 *current;
    char pad308[0x8];
    int lumaBase;
    char pad314[0xc];
    int depth;
    char pad324[0x22c];
    int width;
    char pad554[0x8];
    int height;
    char pad560[0x4];
    int lumaStride;
    int chromaStride;
    char pad56C[0x8];
    int lumaPad;
    int chromaPad;
    int lumaRowStride;
    int chromaRowStride;
    char pad584[0xd4];
    unsigned int sliceCount;
    char pad65C[0x574];
    Slice_82E94E58 slices[16];
    char pad4850[0x240];
    int lastLumaRow;
    int currentY;
    int currentU;
    int currentV;
    char pad4AA0[0x164];
    unsigned int halfCount;
} Encoder_82E94E58;

extern int *fn_82F142B0(int frame, int plane);

int fn_82E94E58(Encoder_82E94E58 *enc)
{
    unsigned int i;

    enc->lastLumaRow = enc->lumaStride * 8 - 8;
    enc->halfCount = enc->mbCount >> 1;
    enc->slices[0].predBuffer1 = enc->slices[0].predBuffer0 + enc->mbCount * 0x300;
    enc->slices[0].predBuffer2 = enc->slices[0].predBuffer1 + enc->mbCount * 0x300;
    enc->slices[0].predBuffer3 = enc->slices[0].predBuffer2 + enc->mbCount * 0x300;
    enc->slices[0].infoBuffer0 = enc->slices[0].predBuffer3 + enc->mbCount * 0x300;
    enc->slices[0].infoBuffer1 = enc->slices[0].infoBuffer0 + enc->mbCount * 0xc;
    enc->slices[0].infoBuffer2 = enc->slices[0].infoBuffer1 + enc->mbCount * 0xc;
    enc->slices[0].infoBuffer3 = enc->slices[0].infoBuffer2 + enc->mbCount * 0xc;
    enc->slices[0].coefBuffer = enc->slices[0].dctBuffer + enc->mbCount * 0x600;
    for (i = 0; i < enc->sliceCount; i++) {
        enc->slices[i].colStart = i * enc->width / enc->sliceCount;
        enc->slices[i].colEnd = (i + 1) * enc->width / enc->sliceCount;
        enc->slices[i].rowStart = enc->height * i / enc->sliceCount;
        enc->slices[i].rowEnd = enc->height * (i + 1) / enc->sliceCount;
        enc->slices[i].depthStart = enc->depth * i / enc->sliceCount;
        enc->slices[i].depthEnd = (i + 1) * enc->depth / enc->sliceCount;
        enc->slices[i].lumaOffset = i * enc->lumaStride * enc->width / enc->sliceCount + enc->lumaPad;
        enc->slices[i].chromaOffset = enc->height * enc->chromaStride * i / enc->sliceCount + enc->chromaPad;
    }
    enc->lumaBase = enc->frameBase + enc->lumaPad;
    enc->currentY = enc->current->y + enc->lumaPad;
    enc->currentU = enc->current->u + enc->chromaPad;
    enc->currentV = enc->current->v + enc->chromaPad;
    for (i = 0; i < enc->sliceCount; i++) {
        if (i == 0) {
            enc->slices[i].mbRowStart = 0;
            enc->slices[i].prevRowEnd = 0;
        } else {
            enc->slices[i].mbRowStart = enc->mbHeight / enc->sliceCount;
            enc->slices[i].prevRowEnd = enc->slices[i - 1].evenRowEnd;
        }
        if (i == enc->sliceCount - 1) {
            enc->slices[i].mbRowEnd = enc->mbHeight;
            enc->slices[i].evenRowEnd = enc->mbHeight;
            enc->slices[i].mbColEnd = enc->mbWidth;
        } else {
            enc->slices[i].mbRowEnd = (i + 1) * enc->mbHeight / enc->sliceCount;
            enc->slices[i].evenRowEnd = enc->slices[i].mbRowEnd & ~1;
            enc->slices[i].mbColEnd = (i + 1) * enc->mbWidth / enc->sliceCount;
        }
        enc->slices[i].pixelRowStart = enc->slices[i].mbRowStart << 4;
        enc->slices[i].mbStart = enc->slices[i].mbRowStart * enc->mbWidth;
        enc->slices[i].mbIndex = enc->slices[i].mbRowStart * enc->mbWidth;
        if (i != 0) {
            enc->slices[i].modeBuffer =
                enc->slices[0].modeBuffer + enc->slices[i].mbRowStart * enc->mbWidth * 0x60;
            enc->slices[i].residualBuffer =
                enc->slices[0].residualBuffer + enc->slices[i].mbRowStart * enc->mbWidth * 0x600;
            enc->slices[i].flagBuffer =
                enc->slices[0].flagBuffer + enc->slices[i].mbRowStart * enc->mbWidth * 0xc;
            enc->slices[i].mvBuffer =
                enc->slices[0].mvBuffer + enc->slices[i].mbRowStart * enc->mbWidth * 0x600;
            enc->slices[i].predBuffer0 =
                enc->slices[0].predBuffer0 + enc->slices[i].mbRowStart * enc->mbWidth * 0x300;
            enc->slices[i].predBuffer1 =
                enc->slices[0].predBuffer1 + enc->slices[i].mbRowStart * enc->mbWidth * 0x300;
            enc->slices[i].predBuffer2 =
                enc->slices[0].predBuffer2 + enc->slices[i].mbRowStart * enc->mbWidth * 0x300;
            enc->slices[i].predBuffer3 =
                enc->slices[0].predBuffer3 + enc->slices[i].mbRowStart * enc->mbWidth * 0x300;
            enc->slices[i].dctBuffer =
                enc->slices[0].dctBuffer + enc->slices[i].mbRowStart * enc->mbWidth * 0x600;
            enc->slices[i].infoBuffer0 =
                enc->slices[0].infoBuffer0 + enc->slices[i].mbRowStart * enc->mbWidth * 0xc;
            enc->slices[i].infoBuffer1 =
                enc->slices[0].infoBuffer1 + enc->slices[i].mbRowStart * enc->mbWidth * 0xc;
            enc->slices[i].infoBuffer2 =
                enc->slices[0].infoBuffer2 + enc->slices[i].mbRowStart * enc->mbWidth * 0xc;
            enc->slices[i].infoBuffer3 =
                enc->slices[0].infoBuffer3 + enc->slices[i].mbRowStart * enc->mbWidth * 0xc;
            enc->slices[i].coefBuffer =
                enc->slices[0].coefBuffer + enc->slices[i].mbRowStart * enc->mbWidth * 0x30;
        }
        enc->slices[i].lumaRowOffset = enc->lumaRowStride * enc->slices[i].mbRowStart;
        enc->slices[i].chromaRowOffset = enc->slices[i].mbRowStart * enc->chromaRowStride;
        enc->slices[i].lumaRow = enc->slices[i].lumaRowOffset + enc->lumaBase;
        enc->slices[i].sourceY = enc->slices[i].source->y;
        enc->slices[i].sourceU = enc->slices[i].source->u;
        enc->slices[i].sourceV = enc->slices[i].source->v;
        enc->slices[i].frameY = *fn_82F142B0(enc->slices[i].frame, 0);
        enc->slices[i].frameU = *fn_82F142B0(enc->slices[i].frame, 1);
        enc->slices[i].frameV = *fn_82F142B0(enc->slices[i].frame, 2);
        enc->slices[i].referenceY = enc->slices[i].reference->y;
        enc->slices[i].referenceU = enc->slices[i].reference->u;
        enc->slices[i].referenceV = enc->slices[i].reference->v;
    }
    return 0;
}
