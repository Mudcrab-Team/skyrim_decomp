// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Partition::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// Partition, PartitionOutput, PartitionStream, PartitionTriangles, PartitionBuffer, PartitionBuffer::Open, PartitionBuffer::Close, source, reserved, PartitionHeap, PartitionHeapState, PartitionStorage, PartitionInitialize, PartitionAllocate, PartitionRelease, Partition::indexCount, PartitionOutput::write, position, transfer, output, data, format, boneIndices, indices, vertexCount, triangleCount, boneCount, stripCount, weightsPerVertex, detail, globalBuffer, triangles, unknown: GUESS(low)
// bones, weights, vertexMap, stripLengths: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_b_o2.cpp:80 resembles Partition::SaveBinary (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

struct PartitionOutput
{
    void* unknown;
    unsigned position;
    unsigned char reserved[12];
    unsigned (*transfer)(PartitionOutput*, const void*, unsigned, unsigned*, unsigned);

    template<class T>
    void write(const T* values, unsigned count = 1)
    {
        unsigned width = sizeof(T);
        position += transfer(this, values, count * width, &width, 1);
    }
};

struct PartitionStream
{
    unsigned char unknown[0x2A0];
    PartitionOutput* output;
};

struct PartitionTriangles
{
    unsigned char unknown[0x20];
    std::uint64_t format;
    std::uint16_t* data;
};

struct PartitionHeap;
extern unsigned PartitionHeapState;
extern PartitionHeap PartitionStorage;
extern void PartitionInitialize(PartitionHeap*, unsigned*);
extern void* PartitionAllocate(PartitionHeap*, std::size_t, unsigned, bool);
extern void PartitionRelease(void*, std::size_t);

// A view of a triangle buffer: how the buffer is laid out and where its indices are. It has its own small block, which
// Open takes from the partition heap and Close gives back.
struct PartitionBuffer
{
    static PartitionBuffer* Open(const PartitionTriangles& source)
    {
        if (PartitionHeapState != 2) {
            PartitionInitialize(&PartitionStorage, &PartitionHeapState);
        }
        auto* view = static_cast<PartitionBuffer*>(PartitionAllocate(&PartitionStorage, sizeof(PartitionBuffer), 0, false));
        view->format = source.format;
        view->data = source.data;
        return view;
    }

    void Close() { PartitionRelease(this, sizeof(PartitionBuffer)); }

    std::uint64_t format;
    std::uint16_t* data;
};

class Partition
{
public:
    void SaveBinary(PartitionStream& stream);
    unsigned indexCount() const;

    std::uint64_t format;
    std::uint16_t* bones;
    float* weights;
    std::uint16_t* vertexMap;
    std::uint8_t* boneIndices;
    std::uint16_t* indices;
    std::uint16_t* stripLengths;
    std::uint16_t vertexCount;
    std::uint16_t triangleCount;
    std::uint16_t boneCount;
    std::uint16_t stripCount;
    std::uint16_t weightsPerVertex;
    std::uint8_t detail;
    bool globalBuffer;
    PartitionTriangles* triangles;
};
