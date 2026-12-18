#include <BrdkSTR_func.h>

unsigned long BrdkStrCpy(unsigned long pDestination, unsigned long pSource) {
	unsigned long i=0;
	do ((char*)pDestination)[i] = ((char*)pSource)[i];
	while(((char*)pSource)[i++] != BRDK_STR_ASCII_NULL);
	return pDestination+i;
}
