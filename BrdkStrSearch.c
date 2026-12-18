#include <BrdkSTR_func.h>

signed long BrdkStrSearch(unsigned long pString, unsigned long pSearchString) {
	signed long lenString = BrdkStrLen(pString), lenSearch = BrdkStrLen(pSearchString);
	return search(pString, lenString, pSearchString, lenSearch);
}
