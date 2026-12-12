// Prints one node of the monitor statistics tree and recurses into its
// children (Common/Base/Monitor/MonitorStreamAnalyzer): markers and indentation,
// "name (count)", one "%-6.3f (%i)" column per thread and SPU, the averages,
// built in an hkOstream over an hkArray<char> and then written to the output
// stream.
#include "havok/hkBase.h"
#include "havok/hkOstream.h"

struct StatsNode {
    float m_value[8];       // +0x0
    hkUint16 m_count[8];    // +0x20
    StatsNode **m_children; // +0x30
    int m_numChildren;      // +0x34
    char pad38[0x14];
    const char *m_name; // +0x4C
    hkUint32 m_flags;   // +0x50, bit 0: expanded
};

struct StatsOptions {
    int m_firstColumn;             // +0x0
    int m_columnWidth;             // +0x4
    int m_indentation;             // +0x8
    int m_columnIndentation;       // +0xC
    hkUint8 m_useMarkers;          // +0x10
    const StatsNode *m_activeNode; // +0x14
    char m_activeMarker;           // +0x18
    char m_expandedMarker;         // +0x19
};

static HK_FORCE_INLINE void pad(hkOstream &os, int n)
{
    for (int i = 0; i < n; i++)
        os << ' ';
}

extern "C" void fn_82CF1C18(hkOstream *outStream, StatsNode *node, int depth, int numThreads, int numSpus,
                            StatsOptions *options)
{
    hkArray<char> buf;
    hkOstream os(buf);
    int numColumns = numThreads + numSpus;
    if (depth != 0) {
        int i;
        if (options->m_useMarkers)
            os << (options->m_activeNode == node ? options->m_activeMarker : ' ');
        int indent = options->m_indentation * (depth - 1);
        for (i = 0; i < indent; i++)
            os << ' ';
        if (options->m_useMarkers) {
            os << (node->m_numChildren > 0
                       ? ((node->m_flags & 1) ? options->m_expandedMarker : options->m_activeMarker)
                       : ' ');
        }
        int rem, t1, t0;
        i = rem = t1 = t0 = 0;
        if (numColumns >= 2) {
            unsigned int n = ((unsigned int)(numColumns - 2) >> 1) + 1;
            i = (int)(n << 1);
            const hkUint16 *p = node->m_count;
            unsigned int k = n;
            do {
                t0 += p[0];
                t1 += p[1];
                p += 2;
            } while (--k != 0);
        }
        if (i < numColumns)
            rem = node->m_count[i];
        int total = t0 + t1 + rem;
        os.printf("%s (%i) ", node->m_name, total);
        float threadSum = 0.0f;
        float spuSum = 0.0f;
        int threadCount = 0;
        int spuCount = 0;
        for (i = 0; i < numColumns; i++) {
            pad(os, (depth - 1) * options->m_columnIndentation + i * options->m_columnWidth - buf.getSize() +
                        options->m_firstColumn);
            os.printf("%-6.3f (%i)", node->m_value[i], node->m_count[i]);
            if (i < numThreads) {
                threadSum += node->m_value[i];
                threadCount += node->m_count[i];
            } else {
                spuSum += node->m_value[i];
                spuCount += node->m_count[i];
            }
        }
        int column = numColumns;
        if (numThreads > 1) {
            pad(os, options->m_columnIndentation * (depth - 1) + options->m_columnWidth * column -
                        buf.getSize() + options->m_firstColumn);
            column = numColumns + 1;
            os.printf("%-6.3f (%i)", threadSum / numThreads, threadCount);
        }
        if (numSpus > 1) {
            pad(os, options->m_columnIndentation * (depth - 1) + options->m_columnWidth * column -
                        buf.getSize() + options->m_firstColumn);
            os.printf("%-6.3f (%i)", spuSum / numSpus, spuCount);
        }
        *outStream << buf.m_data;
        *outStream << '\n';
    }
    if (!options->m_useMarkers || (node->m_flags & 1)) {
        for (int i = 0; i < node->m_numChildren; i++)
            fn_82CF1C18(outStream, node->m_children[i], depth + 1, numThreads, numSpus, options);
    }
}
