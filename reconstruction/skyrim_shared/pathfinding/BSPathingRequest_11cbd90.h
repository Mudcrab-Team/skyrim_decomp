// Source exposure: mixed (pinned image listing; CrashLogger PDB names/layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSPathingRequest, Func4_1410B9CA0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest::defaultParameters: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// PathingVisitor, BSPathingStart, BSPathingGoal, BSPathingRestrictions,
// BSPathingSearchParameters, BSPathingActorAttributes,
// MovementActorAvoidanceParameters, Read: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathingVisitor
{
public:
	virtual void Slot00() = 0;             // 00
	virtual void Visit(void* a_value) = 0; // 01
};

class BSPathingStart
{
public:
	void Read(PathingVisitor* a_visitor);

	// unk00..unk2f: GUESS(low); unknown fields named by their offsets
	std::uint8_t unk00[0x30]; // 00
	// unk30: GUESS(low); the address handed to the visitor
	std::uint64_t unk30; // 30
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

class BSPathingGoal
{
public:
	void Read(PathingVisitor* a_visitor);

	std::uint8_t unk00[0x50]; // 00
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

class BSPathingRestrictions
{
public:
	void Read(PathingVisitor* a_visitor);

	std::uint8_t unk00[0x18]; // 00
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

class BSPathingSearchParameters
{
public:
	void Read(PathingVisitor* a_visitor);

	std::uint8_t unk00[0x10]; // 00
};
static_assert(sizeof(BSPathingSearchParameters) == 0x10, "BSPathingSearchParameters size");

class BSPathingActorAttributes
{
public:
	void Read(PathingVisitor* a_visitor);

	std::uint8_t unk00[0x18]; // 00
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

class MovementActorAvoidanceParameters
{
public:
	void Read(PathingVisitor* a_visitor);

	std::uint8_t unk00[0x20]; // 00
};
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters size");

struct IMovementParameters;

class BSTSmartPointer_IMovementParameters
{
public:
	IMovementParameters* ptr; // 00
};
static_assert(sizeof(BSTSmartPointer_IMovementParameters) == 0x8, "BSTSmartPointer_IMovementParameters size");

class BSPathingRequest
{
public:
	virtual void CheckValid(); // 00

	void Func4_1410B9CA0(PathingVisitor* a_visitor); // compared: 0x11cbd90

	// _refCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); BSIntrusiveRefCounted member
	std::uint32_t _refCount; // 08
	std::uint8_t unk0C[0x04]; // 0C
	BSPathingStart start;     // 10
	BSPathingGoal goal;       // 48
	BSPathingRestrictions restrictions; // 98
	BSPathingSearchParameters searchParameters; // B0
	BSPathingActorAttributes actorAttributes;   // C0
	MovementActorAvoidanceParameters movementActorAvoidanceParameters; // D8
	BSTSmartPointer_IMovementParameters defaultParameters; // F8
};
static_assert(offsetof(BSPathingRequest, start) == 0x10, "BSPathingRequest::start offset");
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, restrictions) == 0x98, "BSPathingRequest::restrictions offset");
static_assert(offsetof(BSPathingRequest, searchParameters) == 0xB0, "BSPathingRequest::searchParameters offset");
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(offsetof(BSPathingRequest, movementActorAvoidanceParameters) == 0xD8, "BSPathingRequest::movementActorAvoidanceParameters offset");
static_assert(offsetof(BSPathingRequest, defaultParameters) == 0xF8, "BSPathingRequest::defaultParameters offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");
