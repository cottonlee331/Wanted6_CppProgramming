#pragma once

#include <string>

// Value Category -> 추가 학습

// 이름, 레벨, 최대 레벨 값을 가지는 클래스
class Player
{
	// 친구 등록 -> 프렌드 클래스는 private까지 접근 가능
	friend class PlayerCreator;
public:
	Player(const char* name, int level);
	~Player();

	// 5개의 생성자, 소멸자, 이동생성자, 복사대입생성자 2개
	// 정보 출력 함수
	void Print();

//private:	// 복사 생성자와 복사 대입 연산자의 사용을 막으려면 private로 숨기는 방법도 존재
	//Player(const std::string& name, int level);
	// 복사 생성자.
	Player(const Player& other);// = delete;

	// 이동(Move) 생성자
	//Player(Player&& other);

	// 복사 대입 연산자.
	Player& operator=(const Player& other);// = delete;
	//Player& operator=(const Player&& other);

private:
	//std::string name;
	char* name = nullptr;
	int level = 1;
	const int maxLevel = 100; 
};

//class PlayerCreator
//{
//public:
//	static Player* CreatePlayer(const std::string& name, int level)
//	{
//		return new Player(name, level);
//	}
//};