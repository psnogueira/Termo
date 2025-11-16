#pragma once
#include <vector>
#include <string>

class PlayerData
{
public:
	PlayerData(const std::string& saveFilePath);
	virtual ~PlayerData() = default;

	void recordWin(const int numGuesses);
	void recordLoss();
};