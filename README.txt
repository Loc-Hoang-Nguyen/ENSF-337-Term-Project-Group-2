ENSF 337 Term Project - Flight Management Program in C++
Group 2 (Max MacPhee, Loc Hoang Nguyen, Malik Ali Imran Khan)

WINDOWS:

Compile test case 1:
g++ -std=c++17 -Wall -Wextra -Wpedantic main.cpp AirlineUtility.cpp Passenger.cpp Flight.cpp Airline.cpp FileRecordIO.cpp -o main.exe
Compile test case 2:
g++ -std=c++17 -Wall -Wextra -Wpedantic -DTEST2 main.cpp AirlineUtility.cpp Passenger.cpp Flight.cpp Airline.cpp FileRecordIO.cpp -o test2.exe

Run test case 1:
./main.exe
Run test case 2:
./test2.exe

MAC: (Untested, all members on Windows)

Compile test case 1:
clang++ -std=c++17 -Wall -Wextra -Wpedantic main.cpp AirlineUtility.cpp Passenger.cpp Flight.cpp Airline.cpp FileRecordIO.cpp -o main.exe
Compile test case 2:
clang++ -std=c++17 -Wall -Wextra -Wpedantic -DTEST2 main.cpp AirlineUtility.cpp Passenger.cpp Flight.cpp Airline.cpp FileRecordIO.cpp -o test2.exe

Run test case 1:
./main.exe
Run test case 2:
./test2.exe