// Source exposure: mixed (pinned image listing; CrashLogger PDB names; sibling declarations of the callee).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the FO4 layout hint.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaacac0 hkBufferedStreamWriter::sub_1409D0B30
// CI hash: 0xaacac0 ?sub_1409D0B30@hkBufferedStreamWriter@@QEAAHXZ
// Adapted bodies: none
#include "hkBufferedStreamWriter_aacac0.h"

// Flushes the owned stream buffer, then, when a stream is attached, returns the result of its
// virtual slot 5 call; otherwise returns the flush result.
int hkBufferedStreamWriter::sub_1409D0B30()
{
    int result = reinterpret_cast<StreamBufferD27210*>(this)->FlushToDestination();
    if (m_stream) {
        return m_stream->vfn_0028();
    }
    return result;
}
