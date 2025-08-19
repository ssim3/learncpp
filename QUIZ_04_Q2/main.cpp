#include <iostream>

float calculateDistanceFallen(int secondsElapsed);

int main() 
{

  std::cout << "Enter the height of the tower in meters: ";
  double height{};
  std::cin >> height;

  int secondsElapsed{0};
  float distanceFallen{0};

  while (height > distanceFallen) {
    std::cout << "At " << secondsElapsed
              << " seconds, the ball is at height: " << height - distanceFallen
              << " metres.\n";

    secondsElapsed++;
    distanceFallen = calculateDistanceFallen(secondsElapsed);
  }

  std::cout << "At " << secondsElapsed
            << " seconds, the ball is on the ground.\n";
}

float calculateDistanceFallen(int secondsElapsed) 
{
  const double gravity = 9.8;
  return gravity * secondsElapsed * secondsElapsed * 0.5;
}