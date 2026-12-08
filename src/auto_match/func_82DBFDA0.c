typedef struct SchemaBuffer_82DBFDA0 {
    char *begin;         /* +0x0 */
    char *end;           /* +0x4 */
    char *current;       /* +0x8 */
    char *lastProcessed; /* +0xc */
} SchemaBuffer_82DBFDA0;

/* hkpConstraintSolverResources */
typedef struct SolverResources_82DBFDA0 {
    void *stepInfo;                     /* 0x00 */
    void *solverInfo;                   /* 0x04 */
    void *constraintQueryIn;            /* 0x08 */
    char *accumulators;                 /* 0x0c */
    char *accumulatorsEnd;              /* 0x10 */
    char *accumulatorsCurrent;          /* 0x14 */
    char *elemTemp;                     /* 0x18 */
    char *elemTempEnd;                  /* 0x1c */
    SchemaBuffer_82DBFDA0 schemas[3];   /* 0x20 */
} SolverResources_82DBFDA0;

extern float lbl_821425EC;
extern float lbl_821425F0;

#define ALIGN16(p) ((char *)((unsigned int)(p) & ~15u))

void fn_82DBFDA0(void *stepInfo, void *solverInfo, void *queryIn, char *buffer, int bufferSize,
                 SolverResources_82DBFDA0 *s)
{
    float schemaBytes;

    s->stepInfo = stepInfo;
    s->solverInfo = solverInfo;
    s->constraintQueryIn = queryIn;

    bufferSize -= bufferSize % 16;

    s->accumulators = ALIGN16(buffer + 15);
    s->accumulatorsEnd = ALIGN16(s->accumulators + bufferSize * 10 / 64);
    s->accumulatorsCurrent = s->accumulators;

    s->elemTemp = s->accumulatorsEnd;
    s->elemTempEnd = ALIGN16(s->elemTemp + bufferSize * 4 / 64);

    schemaBytes = (float)(bufferSize * 40);

    s->schemas[0].begin = s->elemTempEnd;
    s->schemas[0].end = ALIGN16(s->schemas[0].begin - (unsigned int)(schemaBytes * lbl_821425F0));
    s->schemas[0].current = s->schemas[0].begin;
    s->schemas[0].lastProcessed = s->schemas[0].begin;

    s->schemas[1].begin = s->schemas[0].end;
    s->schemas[1].end = ALIGN16(s->schemas[1].begin - (unsigned int)(schemaBytes * lbl_821425EC));
    s->schemas[1].current = s->schemas[1].begin;
    s->schemas[1].lastProcessed = s->schemas[1].begin;

    s->schemas[2].begin = s->schemas[1].end;
    s->schemas[2].end = buffer + bufferSize;
    s->schemas[2].current = s->schemas[2].begin;
    s->schemas[2].lastProcessed = s->schemas[2].begin;
}
