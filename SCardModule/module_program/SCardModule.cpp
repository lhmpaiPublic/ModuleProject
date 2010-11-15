// SCardModule.cpp : DLL 응용 프로그램을 위해 내보낸 함수를 정의합니다.
//

#include "stdafx.h"
#include "SCardModule.h"
#include "SCardDevice/SCardTm.h"

void* MyExportFunction()
{
	CSCardTm * object = new CSCardTm;
	object->initInterfaceObject();
	return object;
}
void ObjectDeleteFunction(void* _object)
{
	CSCardTm * object  = (CSCardTm*)_object;
	object->Release();
	delete object;
}
