// Source exposure: mixed (the image's run-time type information; CrashLogger PDB layouts and virtual names; the pinned image listing).
// Code origin: original; the listing, the image's class names and the CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNode, CombatBehaviorTreeNodeObjectBase, CombatBehaviorTreeCreateContextNodeBase, CombatBehaviorChildSelector, ConditionalChildSelector, ValueChildSelector: EXE_RTTI
// CombatBehaviorAcquireResource, CombatBehaviorAttack, CombatBehaviorAttackLow, CombatBehaviorBash, CombatBehaviorCastShout, CombatBehaviorCircleDistant, CombatBehaviorContextBlock, CombatBehaviorContextCover, CombatBehaviorContextFlankingMovement, CombatBehaviorContextFlee, CombatBehaviorContextHide, CombatBehaviorContextRangedMovement, CombatBehaviorDisableAim, CombatBehaviorDiveBomb, CombatBehaviorDrinkPotion, CombatBehaviorDynamicConditionalNode, CombatBehaviorEnableBlackboardFlag, CombatBehaviorEquipContext, CombatBehaviorEquipObject, CombatBehaviorEquipRangedWeapon, CombatBehaviorEquipShout, CombatBehaviorEquipSpell, CombatBehaviorExitWater, CombatBehaviorFaceAngle, CombatBehaviorFindAllyAttackLocation, CombatBehaviorFindAttackLocation, CombatBehaviorFindLateralAttackLocation, CombatBehaviorFleeThroughDoor, CombatBehaviorFleeToAlly, CombatBehaviorFollowPath, CombatBehaviorForceFail, CombatBehaviorForceSuccess, CombatBehaviorIdle, CombatBehaviorOrbitDistant, CombatBehaviorParallel, CombatBehaviorPause, CombatBehaviorPrepareDualCast, CombatBehaviorPursueTarget, CombatBehaviorRepeat, CombatBehaviorSearchCenter, CombatBehaviorSearchWander, CombatBehaviorSequence, CombatBehaviorSetBlackboardData, CombatBehaviorSpawnParallel, CombatBehaviorSpecialAttack, CombatBehaviorStrafe, CombatBehaviorSurround, CombatBehaviorTakeoff, CombatBehaviorTrackTarget, CombatBehaviorWatchTarget: EXE_RTTI; template arguments of the image's node classes
// CombatBehaviorThread, CombatBehaviorThread::stack, CombatBehaviorThread::stackPos, CombatBehaviorStack, CombatBehaviorStack::buffer, CombatBehaviorStack::bufferSize, CombatBehaviorStack::size, BGSSaveGameBuffer, BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeNode::GetName, Enter, Exit, Update, Abort, SaveGame, LoadGame, Validate, GetType: CRASHLOGGER_PDB(59818@2026.10.24)
// Allocate, Slot, object, offset, Pop, GetObject, SaveData, CombatBehaviorSavedData, data, unk10, unk124: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

class BGSSaveGameBuffer
{
public:
    void SaveData(const void* a_data);
};

class BGSLoadGameBuffer;

// The behaviors' objects live on this stack, each rounded up to four bytes.
class CombatBehaviorStack
{
public:
    // Where an allocation landed.
    struct Slot
    {
        void*         object;  // 00
        std::uint32_t offset;  // 08
    };

    Slot Allocate(std::uint32_t a_size);

    void Pop(std::uint32_t a_size) { size -= (a_size + 3) & ~3u; }

    std::uint8_t* buffer;      // 00
    std::uint32_t bufferSize;  // 08
    std::uint32_t size;        // 0C
};

class CombatBehaviorThread
{
public:
    // The object of the behavior at the current frame.
    template <class T>
    T& GetObject()
    {
        return *reinterpret_cast<T*>(stack.buffer + stackPos);
    }

    CombatBehaviorStack stack;       // 000
    std::uint8_t        unk10[0x110];  // 010
    std::uint32_t       stackPos;    // 120
    std::uint32_t       unk124;      // 124
};

class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();                                                     // 00
    virtual void GetName();                                                                // 01
    virtual void Enter(CombatBehaviorThread* a_thread);                                    // 02
    virtual void Exit(CombatBehaviorThread* a_thread);                                     // 03
    virtual void Update(CombatBehaviorThread* a_thread);                                   // 04
    virtual void Abort(CombatBehaviorThread* a_thread);                                    // 05
    virtual void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer);    // 06
    virtual void LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer* a_buffer);    // 07
    virtual bool Validate();                                                               // 08
    virtual void GetType();                                                                // 09
};

// guess: the behaviors whose save writes the pointer they start with share it
class CombatBehaviorSavedData
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) { a_buffer->SaveData(data); }

    const void* data;  // 00
};

template <class SELECTOR>
class CombatBehaviorChildSelector
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class ConditionalChildSelector
{
};

class ValueChildSelector
{
};

class CombatBehaviorAcquireResource
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorAttack
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorAttackLow
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorBash
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorCastShout
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorCircleDistant : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextBlock
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorContextCover : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextFlankingMovement : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextFlee : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextHide : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextRangedMovement : public CombatBehaviorSavedData
{
};

class CombatBehaviorDisableAim
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorDiveBomb : public CombatBehaviorSavedData
{
};

class CombatBehaviorDrinkPotion
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorDynamicConditionalNode
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEnableBlackboardFlag
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipContext
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipRangedWeapon
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipShout
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorEquipSpell
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorExitWater : public CombatBehaviorSavedData
{
};

class CombatBehaviorFaceAngle
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorFindAllyAttackLocation : public CombatBehaviorSavedData
{
};

class CombatBehaviorFindAttackLocation : public CombatBehaviorSavedData
{
};

class CombatBehaviorFindLateralAttackLocation : public CombatBehaviorSavedData
{
};

class CombatBehaviorFleeThroughDoor : public CombatBehaviorSavedData
{
};

class CombatBehaviorFleeToAlly : public CombatBehaviorSavedData
{
};

class CombatBehaviorFollowPath
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorForceFail
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorForceSuccess
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorIdle
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorOrbitDistant : public CombatBehaviorSavedData
{
};

class CombatBehaviorParallel
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorPause
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorPrepareDualCast
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorPursueTarget : public CombatBehaviorSavedData
{
};

class CombatBehaviorRepeat
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorSearchCenter : public CombatBehaviorSavedData
{
};

class CombatBehaviorSearchWander : public CombatBehaviorSavedData
{
};

class CombatBehaviorSequence
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorSetBlackboardData
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorSpawnParallel
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorSpecialAttack
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorStrafe : public CombatBehaviorSavedData
{
};

class CombatBehaviorSurround : public CombatBehaviorSavedData
{
};

class CombatBehaviorTakeoff
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorTrackTarget
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

class CombatBehaviorWatchTarget
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
};

// A node whose behavior keeps its object on the thread's stack while it runs.
template <class T>
class CombatBehaviorTreeNodeObjectBase : public CombatBehaviorTreeNode
{
public:
    void Exit(CombatBehaviorThread* a_thread) override { a_thread->stack.Pop(sizeof(T)); }

    void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer) override
    {
        a_thread->GetObject<T>().SaveGame(a_buffer);
    }

    // The behavior keeps no saved state: a fresh object takes its place.
    void LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer*) override
    {
        CombatBehaviorStack::Slot slot = a_thread->stack.Allocate(sizeof(T));
        new (slot.object) T;
    }
};

// A node that creates its behavior context on the thread's stack.
template <class T>
class CombatBehaviorTreeCreateContextNodeBase : public CombatBehaviorTreeNode
{
public:
    void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer) override
    {
        a_thread->GetObject<T>().SaveGame(a_buffer);
    }
};
