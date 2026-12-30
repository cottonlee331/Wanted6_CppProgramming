#include "Player.h"
#include <iostream>

//Player::Player(const std::string& name, int level)
Player::Player(const char* name, int level)
	:level(level) // 멤버 이니셜라이저
{
	// cpp 형변환은 4개 존재 const_cast/static_cast/dynamic_cast/reinterpret_cast

	this->name = new char[strlen(name) + 1];
	this->name = const_cast<char*>(name);
	// 출력
	std::cout << name << "생성\n";
}

Player::~Player()
{
	std::cout << name << "소멸\n";

	if (name) {
		delete[] name;
	}
}

void Player::Print()
{
	std::cout << "이름: " << name << " | 레벨: " << level << "\n";
}

Player::Player(const Player& other)
	:name(other.name),level(other.level)
{
}

Player& Player::operator=(const Player& other)
{
	Player temp(other);
	std::swap(name, temp.name);

	level = other.level;

	return *this;
}
