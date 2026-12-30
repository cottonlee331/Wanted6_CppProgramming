//#include<iostream>
//
//// 값 복사
//void AddTen(int value) {
//	value += 10;
//}
//
//// 참조 활용
//void AddTenRef(int& value) {
//	value += 10;
//}
//
//// 참조 활용
//void AddTenPtr(int* const value) {	// const로 주소값 변경을 막음
//	// 포인터를 넘기는 경우 2가지: 
//		// 원본 교체(요즘은 reference 더 사용) 
//		// 원본이 없는데 생성해달라고 요구할 때 
//
//	// value에 다른 주소를 저장할 수 있어 위험
//	// value = nullptr;
//	// nullptr가 매개변수로 넘어올 수 있어 방어코드로 예외처리 필요
//
//	//if (value == nullptr) { -> 오타로 널포인터 대입 위험 있음
//	// if (nullptr == value) { -> 대입이 안되는 대상을 둠으로 실수 방지
//	
//	if(!value){ // -> 이게 어떻게 해석되는가? 불리언 취급하여 nullptr가 0으로 취급 
//		return;
//	}
//
//	*value += 10;
//}
//
//// 진입점(Entry Point)
//int main() {
//	int health = 10;
//	AddTen(health);
//	std::cout << health << "\n";
//
//	AddTenRef(health);
//	std::cout << health << "\n";
//
//	AddTenPtr(&health);
//	std::cout << health << "\n";
//
//
//	//// 변수
//	//int number = 10;
//	//int number2 = 30;
//
//	//// 포인터: 주소를 저장하는 변수
//	//// 포인터 변수의 크기는 추정 금지
//	////int* numberPtr = &number;
//	//int* numberPtr = nullptr;
//	//numberPtr = &number2;
//
//	//// 역참조
//	//*numberPtr = 100;
//
//	//// 참조 (Reference) - L-Value Reference
//	//int& numberRef = number;
//	//// numberRef = number2;
//
//	// 프로그램이 바로 종료되는 것 방지 
//	std::cin.get();
//}

// 배열과 포인터
#include <iostream>

// 배열을 전달받아서 출력하는 함수
void Print(int* const values, int count) {
	if (!values) {
		return;
	}

	for (int ix = 0; ix < count; ix++) {
		std::cout << values[ix] << " ";
	}
	std::cout << "\n";

	//// 시도
	//auto size = sizeof(values);

	//// 크기 출력 
	//std::cout << size << "\n";
}

int main() {
	// 배열
	int scores[5] = { 10, 20, 30, 40, 50 };

	// 포인터
	int* pointer = scores;
	*(pointer + 1) = 300;

	// 크기
	auto size = sizeof(scores);

	// 원소 수
	// const int count = size / sizeof(scores[0]);
	const int count = _countof(scores);

	Print(scores, count);
	

	// Todo: 출력 테스트 후 제거
	std::cout << size << "\n";

	std::cin.get();
}

