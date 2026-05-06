#include <string>

class Cutie {
  private:
    std::string description;
    int cuteness_rating;

  public:
    virtual ~Cutie() = default;
  Cutie() {
      this->description = "Cutie";
      this->cuteness_rating = 0;
    }
    Cutie(std::string description, int cuteness_rating) {
      this->description = description;
      this->cuteness_rating = cuteness_rating;
    }

    virtual std::string get_description() = 0;
    virtual int get_cuteness_rating() = 0;
};

class Puppy : public Cutie {
private:
  std::string description;
  int cuteness_rating{};
public:
  Puppy() {
    this->description = "Puppy";
    this->cuteness_rating = 10;
  }
  Puppy(std::string description, int cuteness_rating);

  std::string get_description() override {
    return description;
  }
  int get_cuteness_rating() override {
    return cuteness_rating;
  }
};

class Kitty : public Cutie {
  private:
    std::string description;
    int cuteness_rating;
  public:
  Kitty() {
    this->description = "Kitty";
    this->cuteness_rating = 10;
  }
    Kitty(std::string description, int cuteness_rating) ;
    std::string get_description() override {
      return description;
    }
    int get_cuteness_rating() override {
      return cuteness_rating;
    }
};

class PygmyMarmoset : public Cutie {
private:
  std::string description;
  int cuteness_rating;
public:
  PygmyMarmoset() {
    this->description = "PygmyMarmoset";
    this->cuteness_rating = 10;
  }
  PygmyMarmoset(std::string description, int cuteness_rating) ;
  std::string get_description() override {
    return description;
  }
  int get_cuteness_rating() override {
    return cuteness_rating;
  }
};