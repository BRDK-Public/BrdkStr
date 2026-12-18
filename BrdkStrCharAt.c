#include <BrdkSTR_func.h>

unsigned char BrdkStrCharAt(unsigned long pString, unsigned long index, unsigned long pChar) {
	if(index < BrdkStrLen(pString)) {
		*(char*)pChar = ((char*)pString)[index];
		return ((char*)pString)[index];
	}
	else {
		*(char*)pChar = BRDK_STR_ASCII_NULL;
		return 0;
	}
}
