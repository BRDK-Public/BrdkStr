#include <BrdkSTR_func.h>

signed long BrdkStrCatAtChar(unsigned long pDestination, unsigned long pSource, unsigned long pChar, signed long direction, unsigned char greedy) {
	unsigned long i=0,len = BrdkStrLen(pSource);
	signed long start = BrdkStrIndexOf(pDestination,pChar,direction);
	if(start > -1) {
		start += !greedy;
		for(i=0; i< len; i++) ((char*)pDestination)[start+i] = ((char*)pSource)[i];
		((char*)pDestination)[start+i] = BRDK_STR_ASCII_NULL;
	}
	return start;
}
