#include <fstream>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class patient;
class hospital;

class patient {
  friend hospital;

 protected:
  string msbn;

 public:
  virtual long long vien_phi() = 0;
  bool operator=(patient another);
};

class outside : public patient {
 private:
  string msbn1;
  long long tien_kham;

 public:
  long long vien_phi() override;
};

class inside : public patient {
 private:
  string msbn2;
  long long phi_kham, room;
  static long long* array;

 public:
 long long vien_phi()override;
};