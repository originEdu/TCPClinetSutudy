#pragma once

#ifndef __PACKET_H__
#define __PACKET_H__

enum class PacketType : unsigned short
{
	Plus = 0,
	Minus,
	Multiply,
	Divide,
	Remainder,
	Result,
	Max
};

#define TotalHeaderSize				4
#pragma pack(push,1)
typedef struct PacketHeader
{
	unsigned short Size; //길이
	unsigned short Code; //명령어
}PACKETHEADER;

struct TwoNumber
{
	int First;
	int Second;
};
#pragma pack(pop)
#endif // !__PACKET_H__
