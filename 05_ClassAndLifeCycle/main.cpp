//내가 만든 헤더
#include "Player.h"

// 외부 헤더
#include<iostream>

// 헤더 포함할 때 ""는 알려진 경로+상대경로를 찾고, <>는 알려진 경로만 찾는다. 

// 진입점 (Entry Point)
int main() {
	Player a("Cotton", 20);
	Player b("Lee", 50);

	a.Print();
	b.Print();

	// (CPP 한정)player가 null일 때 내부에서 가져 올 멤버의 정보가 없는 함수는 실행이 가능하다. 
	// 작동 방식 Print(player);로 동작하기 때문에 player 인자가 쓰이지 않는 함수에는 오류가 나지 않는다 
	//Player* player = nullptr;
	//player->Print();

}