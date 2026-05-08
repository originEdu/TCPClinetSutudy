//#define _WINSOCK_DEPRECATED_NO_WARNINGS
//#include <WinSock2.h>
//#include <iostream>
//#pragma comment(lib, "ws2_32")
//int main()
//{
//	WSAData wsaData;
//	WSAStartup(MAKEWORD(2, 2), &wsaData);
//
//	//구글에 해당하는 정보
//	hostent* HostInfo = gethostbyname("localhost");
//	//hostent 구조
//	//struct  hostent {
//	//	char    FAR* h_name;           /* official name of host */
//	//	char    FAR* FAR* h_aliases;  /* alias list */
//	//	short   h_addrtype;             /* host address type */
//	//	short   h_length;               /* length of address */
//	//	char    FAR* FAR* h_addr_list; /* list of addresses */
//	//};
//
//	printf("%s\n", HostInfo->h_name);
//	printf("%s\n", HostInfo->h_addrtype == AF_INET ? "IP v4" : "IP v6");
//
//	while (*HostInfo->h_aliases != nullptr)
//	{
//		printf("%s\n", *HostInfo->h_aliases);
//		HostInfo->h_aliases++;
//	}
//
//	//h_addr_list에서 주소를 가져와야야한다
//	while (*HostInfo->h_addr_list != nullptr)
//	{
//		IN_ADDR Addr;
//		Addr.s_addr = *(ULONG*)*HostInfo->h_addr_list;
//		printf("%s\n", inet_ntoa(Addr));
//		HostInfo->h_addr_list++;
//	}
//
//	WSACleanup();
//	return 0;
//}