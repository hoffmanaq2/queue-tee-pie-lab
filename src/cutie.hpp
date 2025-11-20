#pragma once
#include <string>

class Cutie {
private:
  std::string description;
  int cuteness_rating;

public:
  Cutie(const std::string& description, int cuteness_rating)
      : description(description), cuteness_rating(cuteness_rating) {}

  virtual ~Cutie() {}

  virtual std::string get_description() = 0;
  virtual int get_cuteness_rating() = 0;
};

//Cuties
class Puppy : public Cutie {
public:
    Puppy() : Cutie("A fluffy puppy with big round eyes", 9) {}

    std::string get_description() override {
        return "Puppy: A fluffy puppy with big round eyes";
    }

    int get_cuteness_rating() override {
        return 9;
    }
};

class Kitty : public Cutie {
public:
    Kitty() : Cutie("A tiny kitten with soft purrs", 10) {}

    std::string get_description() override {
        return "Kitty: A tiny kitten with soft purrs";
    }

    int get_cuteness_rating() override {
        return 10;
    }
};

class PygmyMarmoset : public Cutie {
public:
    PygmyMarmoset() : Cutie("A pocket-sized monkey with tiny hands", 11) {}

    std::string get_description() override {
        return "Pygmy Marmoset: A pocket-sized monkey with tiny hands";
    }

    int get_cuteness_rating() override {
        return 11;
    }
};
