#include <iostream>
#include <string>

int main()
{
  std::string favoriteFruit{ "grapes" };

  auto printFavoriteFruit{
    [=]() {
      std::cout << "I like " << favoriteFruit << '\n';
    }
  };

  favoriteFruit = "bananas with chocolate";

  printFavoriteFruit(); // Answer: "I like grapes" is going to be outputted
  // because 'printFavoriteFruit' captured main's 'favoriteFruit' by value (meaning it now owns its own COPY of 'favoriteFruit')
  // and changes to main's 'favoriteFruit' do not affect lambda's 'favoriteFruit' in any way.
  
  return 0;
}