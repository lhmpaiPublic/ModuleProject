// dllmain.cpp : DLL 응용 프로그램의 진입점을 정의합니다.
#include "stdafx.h"

BOOL APIENTRY DllMain( HMODULE hModule,
                       DWORD  ul_reason_for_call,
                       LPVOID lpReserved
					 )
{
	switch (ul_reason_for_call)
	{
	case DLL_PROCESS_ATTACH:
		{
			//DLL이 로드 될 때 호출 된다.
			//다중스래드와 관계없는 전역 데이터의 초기화 등의 작업을 할 수 있다.
			//FALSE를 리턴하면 호출한 스로세스는 DLL로드에 실패하게 된다
		}break;
	case DLL_THREAD_ATTACH:
		{
			//새로운 스래드가 생성되면 호출된다.
			//스래드 고유의 데이터를 생성하고 초기화 하는 등의 작업을 할 수 있다.
			//TLS 를 이용하면 유용하다
		}break;
	case DLL_THREAD_DETACH:
		{
			//기존 스래드가 종료되면 호출된다
			//스래드 고유의 데이터를 생성하고 해제하는 등의 작업을 할 수 있다.

		}break;
	case DLL_PROCESS_DETACH:
		{
			//모든 데이터의 해제 작업을 한다

		}break;
	}
	return TRUE;
}

