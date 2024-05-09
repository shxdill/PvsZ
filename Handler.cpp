#include "Handler.hpp"

bool Handler::checkIntersection(Pea _pea , Skinny _skinny)
{
    if(_pea.getSprite().getGlobalBounds().intersects(_skinny.getSprite().getGlobalBounds()))
    {
        return true;
    }
    return false;
}

void Handler::damageToZombie(vector<Pea>& _allPeas , vector<Skinny>& _allSkinnies)
{
    for(int i = 0 ; i < _allPeas.size() ; i++)
    {
        for(int j = 0 ; j < _allSkinnies.size() ; j++)
        {
            if(checkIntersection(_allPeas[i] , _allSkinnies[j]))
            {
                _allPeas.erase(_allPeas.begin() + i);
                _allSkinnies.erase(_allSkinnies.begin() + j);
            }
        }
    }
}

Handler::Handler(vector<Pea>& _allPeas , vector<Skinny>& _allSkinnies)
{
    damageToZombie(_allPeas , _allSkinnies);
}