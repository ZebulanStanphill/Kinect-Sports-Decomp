typedef struct Writer_82AA3310 Writer_82AA3310;

/* Cycle estimate filled in by fn_82ABD8D8. */
typedef struct Timing_82AA3E10 {
    float aluMin;           /* 0x00 */
    float aluMax;           /* 0x04 */
    float interpolator;     /* 0x08 */
    float textureMin;       /* 0x0c */
    float textureMax;       /* 0x10 */
    float vertexMin;        /* 0x14 */
    float vertexMax;        /* 0x18 */
    float sequencer;        /* 0x1c */
    float performanceMin;   /* 0x20 */
    float performanceMax;   /* 0x24 */
    int unknownControlFlow; /* 0x28 */
    int defaultConstants;   /* 0x2c */
    int predicatedJumps;    /* 0x30 */
    int predicatedEndloop;  /* 0x34 */
    int textureAssumption;  /* 0x38 */
    int vertexAssumption;   /* 0x3c */
    int maxRegister;        /* 0x40 */
    int reserved[4];        /* 0x44 */
} Timing_82AA3E10;

extern void fn_82AA1C90(Writer_82AA3310 *, const char *, ...);
extern void fn_82AA2720(Writer_82AA3310 *, const char *);
extern int fn_82ABD8D8(void *shader, unsigned int index, Timing_82AA3E10 *timing);
extern const char lbl_82196582[];
extern const char lbl_82029A30[];
extern const float lbl_82021534; /* 0.75f: cycles per instruction */

static __forceinline void EndLine_82AA3E10(Writer_82AA3310 *writer)
{
    fn_82AA2720(writer, "\\line");
    fn_82AA1C90(writer, "\n");
}

int fn_82AA3E10(void *shader, int type, unsigned int index, Writer_82AA3310 *writer)
{
    Timing_82AA3E10 timing = {0};
    int isVertex;
    unsigned int threads;

    fn_82ABD8D8(shader, index, &timing);
    isVertex = type == 1;
    if (timing.aluMin == timing.aluMin) {
        fn_82AA1C90(writer,
                    "// Shader Timing Estimate, in Cycles/64 %s vector:", isVertex ? "vertex" : "pixel");
        EndLine_82AA3E10(writer);
        if (timing.aluMax == timing.aluMin) {
            fn_82AA1C90(writer, "// ALU: %1.2f (%1.0f instructions),", timing.aluMin, timing.aluMin * 0.75f);
        } else {
            fn_82AA1C90(writer, "// ALU: %1.2f-%1.2f (%1.0f-%1.0f instructions),", timing.aluMin,
                        timing.aluMax, timing.aluMin * 0.75f, timing.aluMax * 0.75f);
        }
        if (timing.vertexMax == timing.vertexMin) {
            fn_82AA1C90(writer, " vertex: %d,", (int)timing.vertexMin);
        } else {
            fn_82AA1C90(writer, " vertex: %d-%d,", (int)timing.vertexMin, (int)timing.vertexMax);
        }
        if (timing.textureMax == timing.textureMin) {
            fn_82AA1C90(writer, " texture: %d,", (int)timing.textureMin);
        } else {
            fn_82AA1C90(writer, " texture: %d-%d,", (int)timing.textureMin, (int)timing.textureMax);
        }
        EndLine_82AA3E10(writer);
        fn_82AA1C90(writer, "//");
        fn_82AA1C90(writer, "   sequencer: %d,", (int)timing.sequencer);
        if (!isVertex) {
            int count;
            fn_82AA1C90(writer, " interpolator: %d;   ", (int)timing.interpolator);
            count = 64 / (timing.maxRegister + 1) * 3;
            threads = count > 63 ? 63 : count;
        } else {
            int count;
            fn_82AA1C90(writer, " ");
            count = 64 / (timing.maxRegister + 1) * 3;
            threads = count > 31 ? 31 : count;
        }
        fn_82AA1C90(writer, " %i GPR%s, %i thread%s,", timing.maxRegister + 1,
                    timing.maxRegister != 0 ? lbl_82029A30 : lbl_82196582, threads,
                    threads == 1 ? lbl_82196582 : lbl_82029A30);
        EndLine_82AA3E10(writer);
        if (timing.performanceMin == timing.performanceMax) {
            fn_82AA1C90(writer, "// Performance (if enough threads): ~%d cycles per vector",
                        (int)timing.performanceMin);
        } else {
            fn_82AA1C90(writer, "// Performance (if enough threads): ~%d-%d cycles per vector",
                        (int)timing.performanceMin, (int)timing.performanceMax);
        }
        EndLine_82AA3E10(writer);
        if (timing.unknownControlFlow) {
            fn_82AA1C90(writer,
                        "// * Performance estimate is unreliable due to unknown values of control-flow");
            EndLine_82AA3E10(writer);
            fn_82AA1C90(writer, "//     constants");
            EndLine_82AA3E10(writer);
        }
        if (timing.defaultConstants) {
            fn_82AA1C90(writer,
                        "// * Performance estimate is based on default values of constants. The actual");
            EndLine_82AA3E10(writer);
            fn_82AA1C90(writer, "//     performance will change if control flow constants are altered.");
            EndLine_82AA3E10(writer);
        }
        if (timing.predicatedJumps) {
            fn_82AA1C90(writer,
                        "// * Performance may change significantly, depending on predicated jump behavior");
            EndLine_82AA3E10(writer);
        }
        if (timing.predicatedEndloop) {
            fn_82AA1C90(writer, "// * Actual cycle counts may be lower, due to predicated endloop");
            EndLine_82AA3E10(writer);
        }
        if (timing.textureAssumption) {
            fn_82AA1C90(writer,
                        "// * Texture cycle estimates are assuming an 8bit/component texture with no");
            EndLine_82AA3E10(writer);
            fn_82AA1C90(writer, "//     aniso or trilinear filtering.");
            EndLine_82AA3E10(writer);
        }
        if (timing.vertexAssumption) {
            fn_82AA1C90(writer,
                        "// * Vertex cycle estimates are assuming 3 vfetch_minis for every vfetch_full,");
            EndLine_82AA3E10(writer);
            fn_82AA1C90(writer, "//     with <= 32 bytes per vfetch_full group.");
            EndLine_82AA3E10(writer);
        }
        if (threads == 9 || threads == 6) {
            fn_82AA1C90(writer,
                        "// * Warning: high GPR count may result in poorer than estimated performance.");
            EndLine_82AA3E10(writer);
        }
        if (threads == 3) {
            fn_82AA1C90(writer, "// * Warning: high GPR count may result in extremely poor performance - ");
            EndLine_82AA3E10(writer);
            if (timing.maxRegister + 1 > 56) {
                fn_82AA1C90(writer, "//     recommended: reduce the number of GPRs to below 56, then");
            } else {
                fn_82AA1C90(writer, "//     recommended: reduce the number of GPRs and/or");
            }
            EndLine_82AA3E10(writer);
            fn_82AA1C90(writer, "//     use SetShaderGPRAllocation to set %s to",
                        isVertex ? "VertexShaderCount" : "PixelShaderCount");
            EndLine_82AA3E10(writer);
            fn_82AA1C90(writer, "//     at least 2*(%csMaxReg+1).", isVertex ? 'V' : 'P');
            EndLine_82AA3E10(writer);
        }
        EndLine_82AA3E10(writer);
    }
    return 0;
}
