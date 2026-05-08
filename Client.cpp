//#define _WINSOCK_DEPRECATED_NO_WARNINGS
//#include <winsock2.h>
//#include <iostream>
//
//#pragma comment(lib, "ws2_32.lib")
//#define TotalPacketSize			9
//
//int main()
//{
//	srand((unsigned int)time(nullptr));
//	WSAData wsaData;
//	WSAStartup(MAKEWORD(2, 2), &wsaData);
//
//	SOCKET ServerSocket = socket(PF_INET, SOCK_STREAM, IPPROTO_TCP);
//
//	SOCKADDR_IN ServerSocketAddr;
//	ZeroMemory(&ServerSocketAddr, sizeof(ServerSocketAddr));
//	ServerSocketAddr.sin_family = AF_INET; //디파인 되어 있는놈 internetwork: UDP, TCP, etc.
//	//접속할 서버 IP
//	ServerSocketAddr.sin_addr.s_addr = inet_addr("127.0.0.1"); //보기편하라고 변환해주는 함수가 inet_addr
//	//포트
//	ServerSocketAddr.sin_port = htons(21114); //포트번호, htons안쓰고 그냥 숫자 써도 되긴함
//
//	//서버에 연결시도
//	connect(ServerSocket, (SOCKADDR*)&ServerSocketAddr, sizeof(ServerSocketAddr));
//	while (true)
//	{
//		char Message[1024] = { 0 }; //메모리에 있는 거라서 무조건 캐릭터형
//		int FN = rand() % 9999 + 1;
//		int SN = rand() % 9999 + 1;
//		int opIndex = rand() % 5;
//
//		switch (opIndex) {
//		case 0: // +
//			sprintf_s(Message, "%d+%d", FN, SN);
//			break;
//		case 1: // -
//			sprintf_s(Message, "%d-%d", FN, SN);
//			break;
//		case 2: // *
//			sprintf_s(Message, "%d*%d", FN, SN);
//			break;
//		case 3: // /
//			sprintf_s(Message, "%d/%d", FN, SN);
//			break;
//		case 4: // %
//			sprintf_s(Message, "%d%%%d", FN, SN);
//			break;
//		}
//		//스트림이라서 이런 코드가 필요하다
//		//한번에 다 갈지 모르기에
//		//고정 패킷 사이즈 프로그래밍
//		int TotalSendSize = TotalPacketSize;
//		int CurrentSentTotal = 0;
//		do
//		{
//			int bytesSentThisTime = send(ServerSocket, &Message[CurrentSentTotal], TotalSendSize - CurrentSentTotal, 0);
//			if (bytesSentThisTime == 0)
//			{
//				printf("connection close");
//				exit(-1);
//			}
//			else if (bytesSentThisTime < 0)
//			{
//				//Error
//				printf("Send Error");
//				exit(-1);
//			}
//			CurrentSentTotal += bytesSentThisTime;
//		} while (CurrentSentTotal < TotalSendSize);
//
//
//		//받는 쪽도 똑같이 작성해야한다
//		//flag에 MSG_WAITALL 넣어서 간단하게 할 수 있음
//		char Buffer[1024] = { 0 };
//		int RecvBytes = recv(ServerSocket, Buffer, TotalPacketSize, MSG_WAITALL);
//		if (RecvBytes == 0)
//		{
//			//recv close
//			printf("recv close");
//			exit(-1);
//		}
//		else if (RecvBytes < 0)
//		{
//			//Error
//			printf("recv error");
//			exit(-1);
//		}
//		else
//		{
//			std::cout << Message << "=" << Buffer << std::endl;
//		}
//	}
//	shutdown(ServerSocket, SD_BOTH);
//
//	//소켓 닫기
//	closesocket(ServerSocket);
//
//	WSACleanup();
//	return 0;
//}