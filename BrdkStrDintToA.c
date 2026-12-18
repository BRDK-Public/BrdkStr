#include <BrdkSTR_func.h>

signed long BrdkStrDintToA(signed long value, unsigned long pString, unsigned char base) {
	if(value < 0) {
		((char*)pString)[0] = BRDK_STR_ASCII_HYPHEN;
		return BrdkStrUdintToA(-value,pString+1,BRDK_STR_CONVERT_DECIMAL)+1;
	}
	else return BrdkStrUdintToA(value,pString,base);
}
