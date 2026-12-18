#include <BrdkSTR_func.h>

unsigned char BrdkStrNIsDigit(unsigned long pString, unsigned long amount) {
	unsigned long len = 0;
	while(len < amount) if(!isDigit(((char*)pString)[len++])) return 0;
	return 1;
}
