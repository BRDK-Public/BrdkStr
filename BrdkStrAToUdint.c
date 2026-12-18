#include <BrdkSTR_func.h>

unsigned long BrdkStrAToUdint(unsigned long pString, unsigned char base) {
	return BrdkStrNAToUdint(pString, BrdkStrLen(pString), base);
}
