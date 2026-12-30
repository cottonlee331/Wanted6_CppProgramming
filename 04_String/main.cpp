#include <iostream>
#include <cstring>
#include <string>

int GetStringLength(const char* string) {
	int count = 0;
	int index = 0;
	while (true) {
		if (string[index] == '\0') {
			return count;
		}
		count++;
		index++;
	}
}

// 경량 문자열
class SimpleString {
public:
	// 생성자
	SimpleString(const char* value) {
		size_t length = strlen(value) + 1;
		data = new char[length] {};	// 힙에 저장
		strcpy_s(data, length, value);
	}

	// 소멸자
	~SimpleString() {
		if (data) {
			delete[] data;
			data = nullptr;
		}
	}

	const char* GetString() const { return data; }
private:
	// 문자 데이터 저장 변수
	char* data = nullptr;
};

int main() {
	// 문자열 리터럴
	"TempString";	// 문자열 크기 == 글자수+1(\0 null문자 포함)
	const char* name = "TempString";
	const char* name2 = "TempString";

	// 글자 수 확인
	size_t length = strlen(name);
	int test = GetStringLength(name);
	
	// 문자 배열
	char nameArray[] = "TempString";


	// 문자열을 동적 할당해서 관리
	char* nameData = nullptr;

	// 동적 할당 (공간 확보)
	nameData = new char[length + 1] {};

	// 메모리 셋
	// memset(nameData, 0, length + 1);

	// 메모리 복사 = 문자열 복사
	// memcpy(nameData, name, length + 1);
	strcpy_s(nameData, length + 1, name);

	bool equalBool = (name == name2);
	bool strcmpBool = strcmp(name,name2);
	// 메모리 해제
	delete[] nameData;

	// 경량 문자열 테스트
	SimpleString string("Temp String");
	std::cout << string.GetString() << "\n";

	// STL string
	std::string nameString = "Temp String";

	std::cin.get();
}