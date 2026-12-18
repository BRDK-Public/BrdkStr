#include <BrdkSTR_func.h>

signed long BrdkStrAToDint(unsigned long pString, unsigned char base) {
	return BrdkStrNAToDint(pString, BrdkStrLen(pString), base);
}
