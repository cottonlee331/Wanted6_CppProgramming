#include "Vector2.h"
#include<iostream>

// Vector2를 std::cout에서 출력 가능하도록 연산자 오버로딩
std::ostream& operator<<(std::ostream& os, const Vector2& vector) {
	os << "(" << vector.x << "," << vector.y << ")";
	return os;
}

int main() {
	Vector2 a(1.0f, 2.0f);
	Vector2 b(3.0f, 4.0f);

	Vector2 c = a + b;
	c = 10.f * c;
	// c = c * 10.0f;	// 한가지 순서만 오버로딩 하였기 때문에 오류가 남

	std::cout << c << "\n";
}