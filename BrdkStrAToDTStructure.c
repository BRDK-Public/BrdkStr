#include <BrdkSTR_func.h>

signed long BrdkStrAToDTStructure(unsigned long pString, unsigned long pDTStructure) {
	/* format must be 2020-01-01 01:01:01,001 */
	DTStructure* dtStruct = (DTStructure*)pDTStructure;
	/* year */
	if(!BrdkStrNIsDigit(pString,4)) return -1;
	dtStruct->year = BrdkStrNAToUdint(pString, 4, BRDK_STR_CONVERT_DECIMAL);
	if(((char*)pString)[4] != BRDK_STR_ASCII_HYPHEN) return -1;
	/* month */
	if(!BrdkStrNIsDigit((unsigned long)&((char*)pString)[5],2)) return -1;
	dtStruct->month = BrdkStrNAToUdint((unsigned long)&((char*)pString)[5], 2, BRDK_STR_CONVERT_DECIMAL);
	if(((char*)pString)[7] != BRDK_STR_ASCII_HYPHEN) return -1;
	/* day */
	if(!BrdkStrNIsDigit((unsigned long)&((char*)pString)[8],2)) return -1;
	dtStruct->day = BrdkStrNAToUdint((unsigned long)&((char*)pString)[8], 2, BRDK_STR_CONVERT_DECIMAL);
	if(((char*)pString)[10] != BRDK_STR_ASCII_SPACE) return -1;
	/* hour */
	if(!BrdkStrNIsDigit((unsigned long)&((char*)pString)[11],2)) return -1;
	dtStruct->hour = BrdkStrNAToUdint((unsigned long)&((char*)pString)[11], 2, BRDK_STR_CONVERT_DECIMAL);
	if(((char*)pString)[13] != BRDK_STR_ASCII_COLON) return -1;
	/* minute */
	if(!BrdkStrNIsDigit((unsigned long)&((char*)pString)[14],2)) return -1;
	dtStruct->minute = BrdkStrNAToUdint((unsigned long)&((char*)pString)[14], 2, BRDK_STR_CONVERT_DECIMAL);
	if(((char*)pString)[16] != BRDK_STR_ASCII_COLON) return -1;
	/* second */
	if(!BrdkStrNIsDigit((unsigned long)&((char*)pString)[17],2)) return -1;
	dtStruct->second = BrdkStrNAToUdint((unsigned long)&((char*)pString)[17], 2, BRDK_STR_CONVERT_DECIMAL);
	if(((char*)pString)[19] != BRDK_STR_ASCII_DOT) return -1;
	/* millisecond */
	if(!BrdkStrNIsDigit((unsigned long)&((char*)pString)[20],3)) return -1;
	dtStruct->millisec = BrdkStrNAToUdint((unsigned long)&((char*)pString)[20], 3, BRDK_STR_CONVERT_DECIMAL);
	dtStruct->wday = dayOfWeek(dtStruct->day,dtStruct->month,dtStruct->year);
	return 0;
}
