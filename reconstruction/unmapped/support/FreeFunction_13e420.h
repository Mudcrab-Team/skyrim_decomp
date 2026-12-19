// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function13e420: GUESS(low)
// StreamTarget13e420, StreamBuf13e420, Stream13e420, Guard13e420: STANDIN GUESS(low)
// Slot00, Slot01, stream, unk00, vbtable, offset, unk04, buf: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class StreamTarget13e420 {
public:
    virtual void Slot00();
    virtual void Slot01();
};

struct VbTable13e420 {
    std::int32_t unk00;
    std::int32_t offset;
};

struct Stream13e420 {
    const VbTable13e420* vbtable;
};

struct Guard13e420 {
    Stream13e420* stream;
};

// Stores stream into guard and invokes Slot01 on the virtual-base target at offset + 0x48 if non-null.
Guard13e420* Function13e420(Guard13e420* guard, Stream13e420* stream);  // compared: 0x13e420
