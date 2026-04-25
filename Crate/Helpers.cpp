#include "Helpers.h"

std::string Helpers::GetNameFromFileName(const std::wstring& fileName)
{
	//making pretty name
	std::string filenameStr(fileName.begin(),fileName.end());
	size_t lastPoint = filenameStr.find_last_of('.');
	filenameStr = filenameStr.substr(0, lastPoint);
	size_t lastSlash = filenameStr.find_last_of('/');
	if (lastSlash == std::string::npos) {
		lastSlash = filenameStr.find_last_of('\\');
		if (lastSlash == std::string::npos) {
			return filenameStr;
		} 
	}
	return filenameStr.substr(lastSlash + 1);
}
