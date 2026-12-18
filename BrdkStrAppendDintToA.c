#include <BrdkSTR_func.h>

signed long BrdkStrAppendDintToA(signed long value, unsigned long pString, unsigned char base, signed long position) {
	signed long start,i,cnt=0;
	if(value < 0) {
		if(position > -1) start = position;
		else start = BrdkStrLen(pString);
		
		BrdkStrFill(pString,1,(unsigned long)&"-",start++);
		i = start;
		value *= -1;
		base = !base ? 10 : base;	/* make sure base is not 0 */
		while (value > 0) {
			unsigned long rem = value % base;
			unsigned char tmp = (rem > 9)? (rem-10) + BRDK_STR_ASCII_A : rem + BRDK_STR_ASCII_0;
			BrdkStrFill(pString,1,(unsigned long)&tmp,i++);
	       	value = value/base;
			cnt++;
		}
		BrdkStrReverse(pString,start,--i);
		if(position < 0) ((char*)pString)[start+cnt] = BRDK_STR_ASCII_NULL;
		return start+cnt+BrdkStrLen(pString+start+cnt);
	}
	else return BrdkStrAppendUdintToA(value,pString,base,position);
}
