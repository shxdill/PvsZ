CXX = g++
CXXFLAGFS = -std=c++20 -Wall
LFLAGS = -lsfml-window -lsfml-graphics -lsfml-system -lsfml-audio

all: PvsZ

PvsZ: main.o Game.o Skinny.o BadAss.o ObjectInfo.o Pea.o PeaShooter.o IconHandler.o Sun.o IceShooter.o Ice.o IceHandler.o Wallnut.o WallnutHandler.o SunFlower.o SunFlowerHandler.o
	$(CXX) main.o Skinny.o Game.o BadAss.o ObjectInfo.o Pea.o PeaShooter.o IconHandler.o Sun.o IceShooter.o Ice.o IceHandler.o Wallnut.o WallnutHandler.o SunFlower.o SunFlowerHandler.o -o PvsZ $(LFLAGS)

main.o: main.cpp Game.hpp
	$(CXX) $(CXXFLAGS) -c main.cpp -o main.o

Game.o: Game.cpp Game.hpp Skinny.hpp BadAss.hpp ObjectInfo.hpp Pea.hpp PeaShooter.hpp IconHandler.hpp Sun.hpp IceShooter.hpp Ice.hpp IceHandler.hpp Wallnut.hpp WallnutHandler.hpp SunFlower.hpp SunFlowerHandler.hpp
	$(CXX) $(CXXFLAGFS) -c Game.cpp -o Game.o

Skinny.o: Skinny.cpp Skinny.hpp
	$(CXX) $(CXXFLAGFS) -c Skinny.cpp -o Skinny.o

BadAss.o: BadAss.cpp BadAss.hpp
	$(CXX) $(CXXFLAGFS) -c BadAss.cpp -o BadAss.o

ObjectInfo.o: ObjectInfo.cpp ObjectInfo.hpp
	$(CXX) $(CXXFLAG) -c ObjectInfo.cpp -o ObjectInfo.o

Pea.o: Pea.cpp Pea.hpp
	$(CXX) $(CXXFLAG) -c Pea.cpp -o Pea.o

PeaShooter.o: PeaShooter.cpp PeaShooter.hpp
	$(CXX) $(CXXFLAG) -c PeaShooter.cpp -o PeaShooter.o

IconHandler.o: IconHandler.cpp IconHandler.hpp
	$(CXX) $(CXXFLAG) -c IconHandler.cpp -o IconHandler.o

Sun.o: Sun.cpp Sun.hpp
	$(CXX) $(CXXFLAG) -c Sun.cpp -o Sun.o

IceShooter.o: IceShooter.cpp IceShooter.hpp
	$(CXX) $(CXXFLAG) -c IceShooter.cpp -o IceShooter.o

Ice.o: Ice.cpp Ice.hpp
	$(CXX) $(CXXFLAG) -c Ice.cpp -o Ice.o

IceHandler.o: IceHandler.cpp IceHandler.hpp
	$(CXX) $(CXXFLAG) -c IceHandler.cpp -o IceHandler.o

Wallnut.o: Wallnut.cpp Wallnut.hpp
	$(CXX) $(CXXFLAG) -c Wallnut.cpp -o Wallnut.o

WallnutHandler.o: WallnutHandler.cpp WallnutHandler.hpp
	$(CXX) $(CXXFLAG) -c WallnutHandler.cpp -o WallnutHandler.o

SunFlower.o: SunFlower.cpp SunFlower.hpp
	$(CXX) $(CXXFLAG) -c SunFlower.cpp -o SunFlower.o

SunFlowerHandler.o: SunFlowerHandler.cpp SunFlowerHandler.hpp
	$(CXX) $(CXXFLAG) -c SunFlowerHandler.cpp -o SunFlowerHandler.o

clean:
	rm -f pvz *.o