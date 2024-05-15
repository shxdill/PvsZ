#include "ObjectInfo.hpp"

void::ObjectInfo::fileToVector(vector<string>& lines)
{
    ifstream setting(SETTING_FILE_PATH);
    string line;

    while(getline(setting , line))
    {
        lines.push_back(line);
    }
}

void ObjectInfo::skinnyInfoGetter(vector<string> lines)
{
    istringstream lineStream(lines[1]);
    string word;
    int wordNum = 0;
    while(getline(lineStream , word , '-'))
    {
        if(wordNum ==  1)   
        {
            skinnyDamage = stof(word);
        }
        else if(wordNum == 2)
        {
            skinnyHp = stof(word);
        }
        else if(wordNum == 3)
        {
            skinnyHitRate = stof(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 4)
        {
            skinnySpeed = stof(word);
        }
        wordNum++;
    }
}

void ObjectInfo::badAssInfoGetter(vector<string> lines)
{
    istringstream lineStream(lines[2]);
    string word;
    int wordNum = 0;
    while(getline(lineStream , word , '-'))
    {
        if(wordNum ==  1)   
        {
            badAssDamage = stof(word);
        }
        else if(wordNum == 2)
        {
            badAssHp = stof(word);
        }
        else if(wordNum == 3)
        {
            badAssHitRate = stof(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 4)
        {
            badAssSpeed = stof(word);
        }
        wordNum++;
    }
}

void ObjectInfo::peaShooterInfoGetter(vector<string> lines)
{
    istringstream lineStream(lines[4]);
    string word;
    int wordNum = 0;
    while(getline(lineStream , word , '-'))
    {
        if(wordNum ==  1)   
        {
            peaDamage = stof(word);
        }
        else if(wordNum == 2)
        {
            peaShooterHp = stof(word);
        }
        else if(wordNum == 3)
        {
            peaShooterCoolDown = stof(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 4)
        {
            peaShooterHitRate = stof(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 5)
        {
            peaSpeed  =  stof(word) * MAKE_SPEED_IDEAL;
        }
        else if(wordNum == 6)
        {
            peaShooterPrice = stoi(word);
        }
        wordNum++;
    }
}

void ObjectInfo::iceShooterInfoGetter(vector<string> lines)
{
    istringstream lineStream(lines[5]);
    string word;
    int wordNum = 0;
    while(getline(lineStream , word , '-'))
    {
        if(wordNum ==  1)   
        {
            iceDamage = stof(word);
        }
        else if(wordNum == 2)
        {
            iceShooterHp = stof(word);
        }
        else if(wordNum == 3)
        {
            iceShooterCoolDown = stof(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 4)
        {
            iceShooterHitRate = stof(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 5)
        {
            iceSpeed =  stof(word) * MAKE_SPEED_IDEAL;
        }
        else if(wordNum == 6)
        {
            iceShooterPrice = stoi(word);
        }
        wordNum++;
    }
}

void ObjectInfo::sunFlowerInfoGetter(vector<string> lines)
{
    istringstream lineStream(lines[6]);
    string word;
    int wordNum = 0;
    while(getline(lineStream , word , '-'))
    {
        if(wordNum ==  1)   
        {
            sunFlowerDamage = stof(word);
        }
        else if(wordNum == 2)
        {
            sunFlowerHp = stof(word);
        }
        else if(wordNum == 3)
        {
            sunFlowerCoolDown = stof(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 4)
        {
            sunFlowerHitRate = stoi(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 5)
        {
            sunFlowerSpeed =  stof(word) * MAKE_SPEED_IDEAL;
        }
        else if(wordNum == 6)
        {
            sunFlowerPrice = stoi(word);
        }
        wordNum++;
    }
}

void ObjectInfo::wallnutInfoGetter(vector<string> lines)
{
    istringstream lineStream(lines[7]);
    string word;
    int wordNum = 0;
    while(getline(lineStream , word , '-'))
    {
        if(wordNum ==  1)   
        {
            wallnutDamage = stof(word);
        }
        else if(wordNum == 2)
        {
            wallnutHp = stof(word);
        }
        else if(wordNum == 3)
        {
            wallnutCoolDown = stof(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 4)
        {
            wallnutHitRate = stof(word) * TURN_INTO_MILI_SECONDS;
        }
        else if(wordNum == 5)
        {
            wallnutSpeed = stof(word) * MAKE_SPEED_IDEAL;
        }
        else if(wordNum == 6)
        {
            wallnutPrice = stoi(word);
        }
        wordNum++;
    }
}

void ObjectInfo::attackInfoGetter(vector<string> lines)
{
    istringstream lineStream(lines[9]);
    string word;
    int wordNum = 1;
    while(getline(lineStream , word , '-'))
    {
        if(wordNum ==  1)   
        {
            totalTime = stof(word);
        }
        else if(wordNum == 2)
        {
            roundTime = stof(word);
        }
        else if(wordNum == 3)
        {
            zombieInEachRound = stof(word);
        }
        else if(wordNum == 4)
        {
            incZombieInEachRound = stof(word);
        }
        wordNum++;
    }
}

void ObjectInfo::sunInfoGetter(vector<string> lines)
{
    istringstream lineStream(lines[11]);
    string word;
    int wordNum = 1;
    while(getline(lineStream , word , '-'))
    {
        if(wordNum ==  1)   
        {
            sunDroppingSpeed = stof(word);
        }
        else if(wordNum == 2)
        {
            sunSpawnCoolDown = stoi(word) * TURN_INTO_MILI_SECONDS;
        }
        wordNum++;
    }
}

void ObjectInfo::fileReader()
{
    vector<string> lines;
    fileToVector(lines);
    skinnyInfoGetter(lines);
    badAssInfoGetter(lines);
    peaShooterInfoGetter(lines);
    iceShooterInfoGetter(lines);
    sunFlowerInfoGetter(lines);
    wallnutInfoGetter(lines);
    attackInfoGetter(lines);
    sunInfoGetter(lines);
}

ObjectInfo::ObjectInfo()
{
    fileReader();
}