#include <BrdkSTR_func.h>

unsigned char BrdkStrNIsAlphabet(unsigned long pString, unsigned long amount) {
	unsigned long len = 0;
	while(len < amount) if(!isAlphabet(((char*)pString)[len++])) return 0;
	return 1;
}
