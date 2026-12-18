#include <BrdkSTR_func.h>

signed long BrdkStrRepeat(unsigned long pString, signed long times) {
	signed long i,j,t,len = BrdkStrLen(pString);
	j=len;
	for(t=0; t < times; t++) {
		for(i=0; i< len; i++) ((char*)pString)[j+i] = ((char*)pString)[i];
		j += len;
	}
	((char*)pString)[j] = BRDK_STR_ASCII_NULL;
	return j;
}
