#include <BrdkSTR_func.h>

unsigned long BrdkStrMemClear(unsigned long pDestination, unsigned long amount) {
	return BrdkStrMemSet(pDestination,0,amount);
}
