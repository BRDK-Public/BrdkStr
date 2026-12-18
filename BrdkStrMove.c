#include <BrdkSTR_func.h>

unsigned long BrdkStrMove(unsigned long pDestination, unsigned long pSource) {
	return BrdkStrMemMove(pDestination,pSource,BrdkStrLen(pSource));
}
