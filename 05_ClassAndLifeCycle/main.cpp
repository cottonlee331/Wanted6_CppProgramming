//내가 만든 헤더
#include "Player.h"

// 외부 헤더
#include<iostream>

// 헤더 포함할 때 ""는 알려진 경로+상대경로를 찾고, <>는 알려진 경로만 찾는다. 

#define _CRTDBG_MAP_ALLOC
#include <stdlib.h>
#include <crtdbg.h>

#ifdef _DEBUG
#define DBG_NEW new ( _NORMAL_BLOCK , __FILE__ , __LINE__ )
// Replace _NORMAL_BLOCK with _CLIENT_BLOCK if you want the
// allocations to be of _CLIENT_BLOCK type
#else
#define DBG_NEW new
#endif

// 진입점 (Entry Point)
int main() {
	_CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);
	Player a("Cotton", 20);
	//Player b("Lee", 50);

	//a.Print();
	//b.Print();

	//Player c(a);	// 복사 생성자 호출
	Player c = a;	// 아직 생성이 끝나지 않았기 때문에 대입 연산자 대신 복사 생성자가 호출

	//Player d("Tester", 50);	// 생성자 호출
	//d = b;	// 대입 연산자 호출

	//Player* player = PlayerCreator::CreatePlayer("TestPlayer",30);
	//delete player;
	
	// (CPP 한정)player가 null일 때 내부에서 가져 올 멤버의 정보가 없는 함수는 실행이 가능하다. 
	// 작동 방식 Print(player);로 동작하기 때문에 player 인자가 쓰이지 않는 함수에는 오류가 나지 않는다 
	//Player* player = nullptr;
	//player->Print();

}