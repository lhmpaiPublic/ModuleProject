
#ifndef __SCARDMODULE_74F736E25AB94b5dA789E4730F58F2A1_H__
#define __SCARDMODULE_74F736E25AB94b5dA789E4730F58F2A1_H__

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifdef SCARDMODULE_EXPORTS

#ifdef __cplusplus
#define DLLSCARDMODULE_API extern "C" __declspec(dllexport)
#else
#define DLLSCARDMODULE_API __declspec(dllexport)
#endif //__cplusplus

#else

#ifdef __cplusplus
#define DLLSCARDMODULE_API extern "C" __declspec(dllimport)
#else
#define DLLSCARDMODULE_API __declspec(dllimport)
#endif //__cplusplus
#endif //	SCARDMODULE_EXPORTS

DLLSCARDMODULE_API  void* MyExportFunction();
DLLSCARDMODULE_API  void ObjectDeleteFunction(void* _object);


#endif //__SCARDMODULE_74F736E25AB94b5dA789E4730F58F2A1_H__