// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// QueuedAnimationObject, QueuedAnimationObject::QueuedAnimationObject, QueuedAnimationObject::~QueuedAnimationObject: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedModel, TESModel, TESQueuedHandles: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSModelDB, BSModelDB::DBTraits, BSModelDB::DBTraits::ArgsType, QueuedAnimationObject::pModel: SYMBOLS(fo4-pdb) STANDIN
// TESModelDB: EXE_RTTI; the class name recorded by the image's RTTI for the owning namespace of the handle class
// QueuedHandlesPrimaryBase, QueuedHandlesSecondaryBase, BSQueuedHandles, QueuedAnimationObject::Function194ac0, g_tls_0x5d4, Function1eb580, Function1d1790, unk00, unk04, unk08, unk40, unk80, unk84, unk88, unk8C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

class TESModel;

extern __declspec(thread) std::uint32_t g_tls_0x5d4;

class BSModelDB
{
public:
    class DBTraits
    {
    public:
        struct ArgsType
        {
            std::uint32_t unk00;
            std::uint32_t unk04;
            std::uint32_t unk08;
        };
    };
};

void Function1eb580(TESModel* a_model, void* a_task, std::uint32_t a_tlsValue);

class QueuedHandlesPrimaryBase
{
public:
    virtual ~QueuedHandlesPrimaryBase();  // 00

    std::uint64_t unk08[6];  // 08
};
static_assert(sizeof(QueuedHandlesPrimaryBase) == 0x38, "QueuedHandlesPrimaryBase size");

class QueuedHandlesSecondaryBase
{
public:
    virtual ~QueuedHandlesSecondaryBase();  // 00
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSQueuedHandles : public QueuedHandlesPrimaryBase, public QueuedHandlesSecondaryBase
{
public:
    ~BSQueuedHandles() override;

    std::uint8_t  unk40[0x40];  // 40
    std::uint32_t unk80;        // 80
    std::uint32_t unk84;        // 84
    std::uint32_t unk88;        // 88
    std::uint32_t unk8C;        // 8C
};
static_assert(sizeof(BSQueuedHandles) == 0x90, "BSQueuedHandles size");

namespace TESModelDB
{
    class TESQueuedHandles : public BSQueuedHandles
    {
    public:
        ~TESQueuedHandles() override {}
    };
}

class QueuedModel : public TESModelDB::TESQueuedHandles
{
public:
    explicit QueuedModel(std::uint32_t a_priority);
    ~QueuedModel() override = default;
};

class QueuedAnimationObject : public QueuedModel
{
public:
    QueuedAnimationObject(TESModel* a_model, std::uint32_t a_priority);
    ~QueuedAnimationObject() override = default;

    void Function194ac0();
    void Function1d1790(TESModel* a_model, BSModelDB::DBTraits::ArgsType* a_args);

    TESModel* pModel;  // 90
};
static_assert(offsetof(QueuedAnimationObject, pModel) == 0x90, "QueuedAnimationObject::pModel offset");
static_assert(sizeof(QueuedAnimationObject) == 0x98, "QueuedAnimationObject size");
