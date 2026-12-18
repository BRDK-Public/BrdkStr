#include <BrdkSTR_func.h>

signed long BrdkStrReplace(unsigned long pString, unsigned long pFind, unsigned long pReplace) {
	signed long i=0, cnt=0, lenF = BrdkStrLen(pFind), lenR = BrdkStrLen(pReplace);
	i = BrdkStrSearch(pString,pFind);
	while(i > -1) {	
		BrdkStrRemove(pString,i,lenF);
		BrdkStrInsertAtPos(pString,pReplace,i);
		pString += i + lenR;
		i = BrdkStrSearch(pString,pFind);
		cnt++;
	}
	return cnt;
}
