#include <BrdkSTR_func.h>

signed long BrdkStrFillUp(unsigned long pString, signed long maxLength, unsigned long pChar, signed long position) {
	signed long amount = maxLength-BrdkStrLen(pString);
	if(amount > 0) {
		if(BrdkStrFill(pString, amount, pChar, position) != -1) return amount;
		else return -1;
	}
	return 0;
}
