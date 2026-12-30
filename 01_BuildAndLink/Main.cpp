// 표준 입출력 사용을 위해서 코드를 가져오는 티워드 (#inculde))
#include "Log.h"
#include <iostream>

// 매크로(Macro)
#define LOG(x) \
	std::cout<<x<<"\n"

class Player {
public:
	// 전역 변수 (전역변수의 위치가 객체 위치와 다르기 때문)
	inline static int capacity = 30;
};

// 정의는 따로
//int Player::capacity = 0;

// 프로그램 진입점 (Enty Point)
int main() {
	Player::capacity = 30;


	Log("Hello");
	LOG("World");
	std::cin.get();
}