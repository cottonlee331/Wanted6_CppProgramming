#pragma once

// 객체(Object-> GameObject/Acotr/Entity)
// 객체: 데이터와 함수를 묶은 것

// 2차원 벡터 클래스
class Vector2
{
public:
	float x = 0.0f;
	float y = 0.0f;
	
	//생성자
	Vector2(float x, float y);
	~Vector2() = default;

	// 덧셈 연산자 오버로딩
	// 덧셈은 2항 연산자
	Vector2 operator+(const Vector2& other);

};

// 비멤버 함수로 연산자 오버로딩
inline Vector2 operator*(float scalar, const Vector2& vector) {
	return Vector2(vector.x * scalar, vector.y * scalar);
}