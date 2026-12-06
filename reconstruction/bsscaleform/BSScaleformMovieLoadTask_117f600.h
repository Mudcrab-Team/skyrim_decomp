// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSScaleformMovieLoadTask: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask, GRefCountImpl: GUESS(low)
// unk08, unk10, refObj, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();
    void Release();
};

class BSTask
{
public:
    virtual ~BSTask();

    std::uint64_t unk08;
    std::uint64_t unk10;
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class BSScaleformMovieLoadTask : public BSTask
{
public:
    BSScaleformMovieLoadTask();
    ~BSScaleformMovieLoadTask() override;

    GRefCountImpl* refObj;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
};
static_assert(offsetof(BSScaleformMovieLoadTask, refObj) == 0x18, "BSScaleformMovieLoadTask::refObj offset");
static_assert(sizeof(BSScaleformMovieLoadTask) == 0x38, "BSScaleformMovieLoadTask size");
