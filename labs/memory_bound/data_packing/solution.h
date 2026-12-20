#include <vector>
#include <cstdint>

// Assume those constants never change
constexpr int N = 1000000;
constexpr int minRandom = 0;
constexpr int maxRandom = 100;

// FIXME: this data structure can be reduced in size
struct S {
  float d;
  uint16_t l  : 14;
  uint8_t s   : 7;
  uint8_t i   : 7;
  bool b      : 1;

  bool operator<(const S &s) const { return this->i < s.i; }
};

// neat! 
// template <int N> 
// class TD;
// TD<sizeof(S)> td;

void init(std::vector<S> &arr);
S create_entry(int first_value, int second_value);
void solution(std::vector<S> &arr);
