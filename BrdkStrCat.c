#include <BrdkSTR_func.h>

unsigned long BrdkStrCat(unsigned long pDestination, unsigned long pSource) {
	unsigned long i=0,len = BrdkStrLen(pSource), start = BrdkStrLen(pDestination);
	for(i=0; i< len; i++) ((char*)pDestination)[start+i] = ((char*)pSource)[i];
	((char*)pDestination)[start+i] = BRDK_STR_ASCII_NULL;
	return pDestination+start+i;
}
