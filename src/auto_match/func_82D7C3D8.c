typedef struct Body_82D7C3D8 {
    char pad0[0xc];
    int material; /* 0xc */
} Body_82D7C3D8;

typedef struct PairInfo_82D7C3D8 {
    signed char enabled;
    char pad1[0x13];
} PairInfo_82D7C3D8;

typedef struct Response_82D7C3D8 {
    int mode;
    char pad4[0x4c];
} Response_82D7C3D8;

typedef struct Tables_82D7C3D8 {
    char pad0[0x1a0];
    unsigned char pairIndex[32][32]; /* 0x1a0 */
    char pad5a0[0x410];
    PairInfo_82D7C3D8 pairs[32]; /* 0x9b0 */
    char padc30[0x280];
    unsigned char responseA[32][32]; /* 0xeb0 */
    unsigned char responseB[32][32]; /* 0x12b0 */
    char pad16b0[0x40];
    Response_82D7C3D8 responses[1]; /* 0x16f0 */
} Tables_82D7C3D8;

typedef struct Context_82D7C3D8 {
    Tables_82D7C3D8 *tables; /* 0x0 */
    int pad4[4];
    int useB; /* 0x14 */
} Context_82D7C3D8;

void fn_82D7C3D8(Body_82D7C3D8 **bodyA, Body_82D7C3D8 **bodyB, Context_82D7C3D8 *context,
                 unsigned int *outResponse, int *outSwapped)
{
    Tables_82D7C3D8 *tables = context->tables;
    int a = (*bodyA)->material;
    int b = (*bodyB)->material;
    int response;
    int swapped;

    if (context->useB != 0) {
        response = tables->responseB[a][b];
    } else {
        response = tables->responseA[a][b];
    }
    swapped = tables->responses[response].mode == 2;
    if (response == 1) {
        swapped = tables->pairs[tables->pairIndex[a][b]].enabled != 0;
    }
    *outSwapped = swapped;
    if (swapped != 0) {
        if (context->useB != 0) {
            *outResponse = tables->responseB[b][a];
        } else {
            *outResponse = tables->responseA[b][a];
        }
    } else {
        *outResponse = response;
    }
}
